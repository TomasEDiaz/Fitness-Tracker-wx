#ifndef VENTANAPRINCIPAL_H
#define VENTANAPRINCIPAL_H
#include "wxfb_project.h"

class VentanaPrincipal : public MainFrame {
	
private:
	
protected:
	
public:
	VentanaPrincipal(wxWindow *parent=NULL);
	~VentanaPrincipal();
	
	void ClickAgregarAlimento(wxCommandEvent &event);
};

#endif

