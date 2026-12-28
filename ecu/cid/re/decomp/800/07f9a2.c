// CRange_LimitConsumption @ ram:0007f9a2  (130 bytes)

/* Consumption between 0.005 and 0.398 l/km */

undefined4 CRange_LimitConsumption(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CInputSpeed_Get(param_1 + 0x68);
  if (iVar1 == 0) {
    iVar1 = float_cmp(param_2,0x3ecbc6a8);
    if (0 < iVar1) {
      param_2 = 0x3ecbc6a8;
    }
  }
  else {
    iVar1 = float_cmp(param_2,0x3ba3d70a);
    if (iVar1 < 0) {
      param_2 = 0x3ba3d70a;
    }
    else {
      iVar1 = float_cmp(param_2,0x3ecbc6a8);
      if (0 < iVar1) {
        param_2 = 0x3ecbc6a8;
      }
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:0007f9a2  add -0x8,sp
ram:0007f9a4  st.w lp,0x4[sp]
ram:0007f9a8  st.w r29,0x0[sp]
ram:0007f9ac  mov r6,r10
ram:0007f9ae  mov r7,r29
ram:0007f9b0  movea 0x68,r10,r6
ram:0007f9b4  jarl 0x0007a050,lp
ram:0007f9b8  cmp r0,r10
ram:0007f9ba  be 0x0007f9f8
ram:0007f9bc  mov 0x3ba3d70a,r10
ram:0007f9c2  mov r10,r7
ram:0007f9c4  mov r29,r6
ram:0007f9c6  jarl 0x000ba0e0,lp
ram:0007f9ca  mov r10,r11
ram:0007f9cc  cmp r0,r11
ram:0007f9ce  bge 0x0007f9d8
ram:0007f9d0  mov 0x3ba3d70a,r11
ram:0007f9d6  br 0x0007fa16
ram:0007f9d8  LAB_ram_0007f9d8: mov 0x3ecbc6a8,r10
ram:0007f9de  mov r10,r7
ram:0007f9e0  mov r29,r6
ram:0007f9e2  jarl 0x000ba0e0,lp
ram:0007f9e6  mov r10,r11
ram:0007f9e8  cmp r0,r11
ram:0007f9ea  ble 0x0007f9f4
ram:0007f9ec  mov 0x3ecbc6a8,r11
ram:0007f9f2  br 0x0007fa16
ram:0007f9f4  LAB_ram_0007f9f4: mov r29,r11
ram:0007f9f6  br 0x0007fa16
ram:0007f9f8  LAB_ram_0007f9f8: mov 0x3ecbc6a8,r10
ram:0007f9fe  mov r10,r7
ram:0007fa00  mov r29,r6
ram:0007fa02  jarl 0x000ba0e0,lp
ram:0007fa06  mov r10,r11
ram:0007fa08  cmp r0,r11
ram:0007fa0a  ble 0x0007fa14
ram:0007fa0c  mov 0x3ecbc6a8,r11
ram:0007fa12  br 0x0007fa16
ram:0007fa14  LAB_ram_0007fa14: mov r29,r11
ram:0007fa16  LAB_ram_0007fa16: mov r11,r10
ram:0007fa18  ld.w 0x4[sp],lp
ram:0007fa1c  ld.w 0x0[sp],r29
ram:0007fa20  add 0x8,sp
ram:0007fa22  jmp [lp]
*/
