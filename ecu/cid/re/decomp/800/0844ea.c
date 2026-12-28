// CCcMon_TyreLowRL_GetSignal @ ram:000844ea  (104 bytes)

/* State 3 of the rear left wheel */

undefined4 CCcMon_TyreLowRL_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = CTyreData_Instance();
  iVar2 = CTyreData_IsSystemPresent(uVar1);
  if (iVar2 != 0) {
    sig_ls_530_b1_4(&bStack_d,&cStack_e);
    sig_ls_530_b1_4_48(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000844ea  add -0x10,sp
ram:000844ec  st.w lp,0xc[sp]
ram:000844f0  st.w r28,0x8[sp]
ram:000844f4  st.w r29,0x4[sp]
ram:000844f8  mov r6,r28
ram:000844fa  mov 0x1,r29
ram:000844fc  jarl 0x00084036,lp
ram:00084500  mov r10,r6
ram:00084502  jarl 0x00084226,lp
ram:00084506  mov r10,r11
ram:00084508  cmp r0,r11
ram:0008450a  be 0x0008453c
ram:0008450c  movea 0x3,sp,r6
ram:00084510  movea 0x2,sp,r7
ram:00084514  jarl 0x000298fc,lp
ram:00084518  mov r28,r6
ram:0008451a  movea 0x2,sp,r7
ram:0008451e  jarl 0x00029eda,lp
ram:00084522  tst1 0x1,0x0[r28]
ram:00084526  bne 0x0008453c
ram:00084528  movea 0x1,sp,r19
ram:0008452c  tst1 0x2,0x2[r19]
ram:00084530  bne 0x0008453c
ram:00084532  ld.bu 0x2[sp],r17
ram:00084536  cmp 0x3,r17
ram:00084538  bne 0x0008453c
ram:0008453a  mov 0x0,r29
ram:0008453c  LAB_ram_0008453c: mov r29,r11
ram:0008453e  mov r11,r10
ram:00084540  ld.w 0xc[sp],lp
ram:00084544  ld.w 0x4[sp],r29
ram:00084548  ld.w 0x8[sp],r28
ram:0008454c  addi 0x10,sp,sp
ram:00084550  jmp [lp]
*/
