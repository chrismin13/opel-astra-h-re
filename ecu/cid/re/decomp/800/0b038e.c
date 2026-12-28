// GUI_Cos @ ram:000b038e  (8 bytes)

/* GUI_Sin of the angle plus a quarter turn */

void GUI_Cos(int param_1)

{
  GUI_Sin(param_1 + 0x400);
  return;
}


/* ---- disassembly ----
ram:000b038e  addi 0x400,r6,r6
ram:000b0392  jr 0x000b0308
*/
