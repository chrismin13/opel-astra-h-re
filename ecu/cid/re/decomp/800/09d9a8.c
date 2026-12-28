// Gateway_FillTable @ ram:0009d9a8  (322 bytes)

/* All 17 handlers */

void Gateway_FillTable(void)

{
  Gateway_SetHandlers(0,Gateway_Handle110,Gateway_Indicate110);
  Gateway_SetHandlers(1,Gateway_Handle188,Gateway_Indicate188);
  Gateway_SetHandlers(2,Gateway_Handle170,Gateway_Indicate170);
  Gateway_SetHandlers(4,Gateway_Handle235,Gateway_Indicate235);
  Gateway_SetHandlers(5,Gateway_Handle425,Gateway_Indicate425);
  Gateway_SetHandlers(6,Gateway_Handle108,Gateway_Indicate108);
  Gateway_SetHandlers(7,Gateway_Handle145,Gateway_Indicate145);
  Gateway_SetHandlers(8,Gateway_Handle155,Gateway_Indicate155);
  Gateway_SetHandlers(9,Gateway_Handle305,Gateway_Indicate305);
  Gateway_SetHandlers(10,Gateway_Handle350,Gateway_Indicate350);
  Gateway_SetHandlers(0xb,Gateway_Handle175,Gateway_Indicate175);
  Gateway_SetHandlers(0xc,Gateway_Handle230,Gateway_Indicate230);
  Gateway_SetHandlers(0xd,Gateway_Handle450,Gateway_Indicate450);
  Gateway_SetHandlers(0xe,Gateway_Handle090,Gateway_Indicate090);
  Gateway_SetHandlers(3,Gateway_Handle11a,Gateway_Indicate11a);
  Gateway_SetHandlers(0xf,Gateway_Handle470,Gateway_Indicate470);
  Gateway_SetHandlers(0x10,Gateway_Handle4e0,Gateway_IndicatePlace16);
  return;
}


/* ---- disassembly ----
ram:0009d9a8  add -0x4,sp
ram:0009d9aa  st.w lp,0x0[sp]
ram:0009d9ae  mov 0x9daea,r7
ram:0009d9b4  mov 0x9ebb0,r8
ram:0009d9ba  mov 0x0,r6
ram:0009d9bc  jarl 0x0009d87c,lp
ram:0009d9c0  mov 0x9dc6a,r7
ram:0009d9c6  mov 0x9ebcc,r8
ram:0009d9cc  mov 0x1,r6
ram:0009d9ce  jarl 0x0009d87c,lp
ram:0009d9d2  mov 0x9dd1a,r7
ram:0009d9d8  mov 0x9ebe8,r8
ram:0009d9de  mov 0x2,r6
ram:0009d9e0  jarl 0x0009d87c,lp
ram:0009d9e4  mov 0x9debc,r7
ram:0009d9ea  mov 0x9ec04,r8
ram:0009d9f0  mov 0x4,r6
ram:0009d9f2  jarl 0x0009d87c,lp
ram:0009d9f6  mov 0x9df46,r7
ram:0009d9fc  mov 0x9ec20,r8
ram:0009da02  mov 0x5,r6
ram:0009da04  jarl 0x0009d87c,lp
ram:0009da08  mov 0x9dfc6,r7
ram:0009da0e  mov 0x9ec3c,r8
ram:0009da14  mov 0x6,r6
ram:0009da16  jarl 0x0009d87c,lp
ram:0009da1a  mov 0x9e168,r7
ram:0009da20  mov 0x9ec96,r8
ram:0009da26  mov 0x7,r6
ram:0009da28  jarl 0x0009d87c,lp
ram:0009da2c  mov 0x9e1f8,r7
ram:0009da32  mov 0x9ece8,r8
ram:0009da38  mov 0x8,r6
ram:0009da3a  jarl 0x0009d87c,lp
ram:0009da3e  mov 0x9e392,r7
ram:0009da44  mov 0x9ed04,r8
ram:0009da4a  mov 0x9,r6
ram:0009da4c  jarl 0x0009d87c,lp
ram:0009da50  mov 0x9e4ca,r7
ram:0009da56  mov 0x9ed20,r8
ram:0009da5c  mov 0xa,r6
ram:0009da5e  jarl 0x0009d87c,lp
ram:0009da62  mov 0x9e5f4,r7
ram:0009da68  mov 0x9ed3c,r8
ram:0009da6e  mov 0xb,r6
ram:0009da70  jarl 0x0009d87c,lp
ram:0009da74  mov 0x9e694,r7
ram:0009da7a  mov 0x9ed58,r8
ram:0009da80  mov 0xc,r6
ram:0009da82  jarl 0x0009d87c,lp
ram:0009da86  mov 0x9e750,r7
ram:0009da8c  mov 0x9ed90,r8
ram:0009da92  mov 0xd,r6
ram:0009da94  jarl 0x0009d87c,lp
ram:0009da98  mov 0x9e864,r7
ram:0009da9e  mov 0x9ed74,r8
ram:0009daa4  mov 0xe,r6
ram:0009daa6  jarl 0x0009d87c,lp
ram:0009daaa  mov 0x9e994,r7
ram:0009dab0  mov 0x9edac,r8
ram:0009dab6  mov 0x3,r6
ram:0009dab8  jarl 0x0009d87c,lp
ram:0009dabc  mov 0x9e9a6,r7
ram:0009dac2  mov 0x9edfe,r8
ram:0009dac8  mov 0xf,r6
ram:0009daca  jarl 0x0009d87c,lp
ram:0009dace  mov 0x9ea60,r7
ram:0009dad4  mov 0x9ee1a,r8
ram:0009dada  movea 0x10,r0,r6
ram:0009dade  jarl 0x0009d87c,lp
ram:0009dae2  ld.w 0x0[sp],lp
ram:0009dae6  add 0x4,sp
ram:0009dae8  jmp [lp]
*/
