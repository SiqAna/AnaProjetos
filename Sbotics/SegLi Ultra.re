# Frente 
tarefa Frente com numero velocidade = 30 {
   TravarMotor("motorFD", falso)
   TravarMotor("motorFE", falso)
   TravarMotor("motorTD", falso)
   TravarMotor("motorTE", falso)
   Motor("motorFD", velocidade)
   Motor("motorFE", velocidade)
   Motor("motorTD", velocidade)
   Motor("motorTE", velocidade)
}

tarefa Esquerda com numero velocidade = 30 {
   TravarMotor("motorFD", falso)
   TravarMotor("motorFE", falso)
   TravarMotor("motorTD", falso)
   TravarMotor("motorTE", falso)
   Motor("motorFD", velocidade)
   Motor("motorTD", velocidade)
   Motor("motorFE", 0-velocidade)
   Motor("motorTE", 0-velocidade)
}

tarefa Direita com numero velocidade = 30 {
   TravarMotor("motorFD", falso)
   TravarMotor("motorFE", falso)
   TravarMotor("motorTD", falso)
   TravarMotor("motorTE", falso)
   Motor("motorFE", velocidade)
   Motor("motorTE", velocidade)
   Motor("motorFD", 0-velocidade)
   Motor("motorTD", 0-velocidade)
}

tarefa Parar com numero velocidade = 30 {
   TravarMotor("motorFD", verdadeiro)
   TravarMotor("motorFE", verdadeiro)
   TravarMotor("motorTD", verdadeiro)
   TravarMotor("motorTE", verdadeiro)
}

tarefa Tras com numero velocidade = 30 {
   TravarMotor("motorFD", falso)
   TravarMotor("motorFE", falso)
   TravarMotor("motorTD", falso)
   TravarMotor("motorTE", falso)
   Motor("motorFE", 0-velocidade)
   Motor("motorTE", 0-velocidade)
   Motor("motorFD", 0-velocidade)
   Motor("motorTD", 0-velocidade)
}


tarefa VerdeD {
Parar()
Frente(300)
Esperar(500)
Direita(300)
Esperar(1300)
Frente(300)
Esperar(500)
}

tarefa VerdeE {
Parar()
Frente(300)
Esperar(500)
Esquerda(300)
Esperar(1300)
Frente(300)
Esperar(200)
}

tarefa Verde180 {
	Parar()
	Esquerda(300)
	Esperar(2600)
	Frente(300)
	Esperar(200)
}

tarefa OBS {         
		 Esperar(100)
         Esquerda(300)
         Esperar(1300)
         Parar()
         Esperar(250)
         Frente(300)
         Esperar(1500)
         Direita(300)
         Esperar(1300)
         Frente(300)
         Esperar(2200)
         Direita(300)
         Esperar(1100)
         Frente(300)
         Esperar(1400)
		 Esquerda(300)
		 Esperar(1300)
}

tarefa Resgate{
         Tras(300)
         Esperar(2000)
         Esquerda(350)
         Esperar(1000)
         Frente(300)
}


inicio
   AbrirConsole()
   EscreverLinha("iniciar")

   enquanto(verdadeiro) farei {
      Esperar(1)  # Importante para evitar a quebra do simulador
	
		se (Ultra("senU") < 7 e Ultra("senU")> 3 e Cor("senCC")== "Branco" e Cor("senCD")== "Branco" e 
		Cor("senCD2")== "Branco" e Cor("senCE")== "Branco" e Cor("senCE2")== "Vermelho") entao {
		EscreverLinha("Antony")
		Esquerda(300)
		Esperar(1300)
		Frente(300)
		}
		se (Ultra("senU") < 7 e Ultra("senU")> 3 e Cor("senCC")== "Branco" e Cor("senCD")== "Branco" e 
		Cor("senCD2")== "Branco" e Cor("senCE")== "Branco" e Cor("senCE2")== "Verde") entao {
		EscreverLinha("Goes")
		Direita(300)
		Esperar(1300)
		Frente(300)
		}
		se (Ultra("senU") < 4 e Ultra("senU")> 2 e Cor("senCC")== "Branco" e Cor("senCD")== "Branco" e 
		Cor("senCD2")== "Branco" e Cor("senCE")== "Branco" e Cor("senCE2")== "Branco") entao {
		Tras(300)
		Esperar(10)
		Esquerda(300)
		Esperar(1300)
		Frente(300)
		} senao {
		Frente(300)
		}
		se (Ultra("senU") < 2 e Ultra("senU") > 0 e (Cor("senCC")=="Verde" ou Cor("senCC")=="Amarelo" ou Cor("senCC")=="Vermelho" ou Cor("senCC")=="Preto")) entao {
		EscreverLinha("AntonyBivolt")
		OBS()
	  }  senao se(Cor("senCE")=="Verde" ou Cor("senCE2")=="Verde" e Cor("senCD")=="Branco" e Cor("senCD2")=="Branco") entao {
         EscreverLinha("90VE")
		 Parar()
		 Frente(300)
		 Esperar(100)
         VerdeE()  
      } senao se(Cor("senCD")=="Verde" ou Cor("senCD2")=="Verde") entao {
         EscreverLinha("90VD")
		 Parar()
		 Frente(300)
		 Esperar(100)
         VerdeD()
      } senao se ((CorVerde("senCD")> 100 e CorVerde("senCD")< 180
		e CorVerde("senCE")> 100 e CorVerde("senCE")< 180
		e ((Cor("senCD2")=="Branco" e Cor("senCE2")=="Branco")
		ou (Cor("senCD2")=="Preto" e Cor("senCE2")=="Preto")))
		ou (CorVerde("senCD2")> 100 e CorVerde("senCD2")< 180 
		e CorVerde("senCD")> 100 e CorVerde("senCD")< 180 
		e ((Cor("senCE")=="Branco" e Cor("senCE2")=="Branco") 
		ou (Cor("senCE")=="Preto" e Cor("senCE2")=="Preto")))
		ou (CorVerde("senCE2")> 100 e CorVerde("senCE2")< 180 
		e CorVerde("senCE")> 100 e CorVerde("senCE")< 180
		e ((Cor("senCD2")=="Branco" e Cor("senCD")=="Branco")
		ou (Cor("senCD2")=="Preto" e Cor("senCD")=="Preto"))))
		
		entao {
		EscreverLinha("180V") 
		Verde180()
		} senao se(Cor("senCD")=="Preto" e Cor("senCE")=="Preto" e Cor("senCD2")=="Preto" e Cor("senCE2")=="Preto") entao {
         EscreverLinha("Intersecção")         
          Frente(159)
		  Esperar(500)
       } senao se(Cor("senCD")=="Preto" ou Cor("senCD2")=="Preto" e (Cor("senCE")=="Branco" ou 	
	     Cor("senCE2")=="Branco")) entao { #seguidor
         EscreverLinha("AjusteD") 
         Direita(400)
       } senao se(Cor("senCE")=="Preto" ou Cor("senCE2")=="Preto") entao { #seguidor
         EscreverLinha("AjusteE") 
         Esquerda(400)   
       } senao se(Cor("senCE")=="Vermelho" e Cor("senCD")=="Vermelho" e Cor("senCE2")=="Vermelho" 
		e Cor("senCD2")=="Vermelho") entao {
          Parar()
		  Esperar(40)
       } senao {
          Frente(150)
       }
   }

fim