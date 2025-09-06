const int aporte_colegio = 180000;
const int costo_por_persona = 45000;
int numero_estudiantes = 24;
const float descuento = 0.12;

void setup() {
Serial.begin(9600);
}

void loop() {
int costo_total_sin_descuento = numero_estudiantes * costo_por_persona;
  float costo_con_descuento = descuento * costo_total_sin_descuento;
  int costo_total_con_descuento = costo_total_sin_descuento - costo_con_descuento;
  int costo_con_aporte = costo_total_con_descuento - aporte_colegio;
  int reparto_en_los_estudiantes = costo_con_aporte / numero_estudiantes;

  Serial.print("Cada estudiante paga: ");
  Serial.print(reparto_en_los_estudiantes);
  Serial.println(" pesos");

  delay(1000); 
}
