#include "VentanaPrincipal.h"
#include "Alimento.h"
#include <wx/msgdlg.h>
using namespace std;

VentanaPrincipal::VentanaPrincipal(wxWindow *parent) : MainFrame(parent) {
	
}

VentanaPrincipal::~VentanaPrincipal() {
	
}

void VentanaPrincipal::ClickAgregarAlimento(wxCommandEvent &event){
	string nombre=txtNombre->GetValue().ToStdString();
	
	float p=atof(txtProte->GetValue().ToStdString().c_str());
	float c=atof(txtCarbo->GetValue().ToStdString().c_str());
	float g=atof(txtGrasa->GetValue().ToStdString().c_str());
	
	Alimento nuevo(nombre,p,c,g);
	
	wxString msj;
	msj.Printf("¡Alimento Guardado!\nNombre: %s\nCalorías: %.2f kcal", nombre, nuevo.getCalorias());
	
	wxMessageBox(msj, "Éxito", wxOK | wxICON_INFORMATION);
	
	txtNombre->Clear();
	txtProte->Clear();
	txtCarbo->Clear();
	txtGrasa->Clear();
}
