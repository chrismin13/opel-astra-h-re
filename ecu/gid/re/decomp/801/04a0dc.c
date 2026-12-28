// FUN_ram_0004a0dc @ ram:0004a0dc  (154 bytes)

void FUN_ram_0004a0dc(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = 1;
  iVar1 = FUN_ram_000492bc(param_1);
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    uVar2 = FUN_ram_000492a6(param_1);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  iVar1 = FUN_ram_00049360(param_1);
  if (iVar1 == 0) {
    if (DAT_ram_01045d9c == 0) {
      DAT_ram_01045d9c = 1;
      FUN_ram_00048dd4(&DAT_ram_01045da0);
    }
    FUN_ram_00048d96(&DAT_ram_01045da0);
    iVar1 = FUN_ram_00048df8();
    FUN_ram_0002ea64(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidHeaterModel: Disabling heater due to EEPROM failure");
  }
  *(undefined2 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x52) = 0x7fff;
  return;
}


/* ---- disassembly ----
ram:0004a0dc  add -0x8,sp
ram:0004a0de  st.w lp,0x4[sp]
ram:0004a0e2  st.w r29,0x0[sp]
ram:0004a0e6  mov r6,r29
ram:0004a0e8  mov 0x1,r17
ram:0004a0ea  st.b r17,0x0[r29]
ram:0004a0ee  mov r29,r6
ram:0004a0f0  jarl 0x000492bc,lp
ram:0004a0f4  cmp r0,r10
ram:0004a0f6  bne 0x0004a10a
ram:0004a0f8  st.h r0,0x6[r29]
ram:0004a0fc  st.h r0,0x4[r29]
ram:0004a100  mov r29,r6
ram:0004a102  jarl 0x000492a6,lp
ram:0004a106  st.w r10,0x8[r29]
ram:0004a10a  LAB_ram_0004a10a: mov r29,r6
ram:0004a10c  jarl 0x00049360,lp
ram:0004a110  cmp r0,r10
ram:0004a112  bne 0x0004a156
ram:0004a114  movhi 0x104,r0,r16
ram:0004a118  ld.w 0x5d9c[r16],r16
ram:0004a11c  cmp r0,r16
ram:0004a11e  bne 0x0004a134
ram:0004a120  mov 0x1,r15
ram:0004a122  movhi 0x104,r0,r1
ram:0004a126  st.w r15,0x5d9c[r1]
ram:0004a12a  mov 0x1045da0,r6
ram:0004a130  jarl 0x00048dd4,lp
ram:0004a134  LAB_ram_0004a134: mov 0x1045da0,r6
ram:0004a13a  jarl 0x00048d96,lp
ram:0004a13e  jarl 0x00048df8,lp
ram:0004a142  ld.w 0x4[r10],r6
ram:0004a146  mov 0x1,r7
ram:0004a148  jarl 0x0002ea64,lp
ram:0004a14c  mov 0xce4c0,r6
ram:0004a152  jarl 0x0002eac0,lp
ram:0004a156  LAB_ram_0004a156: st.h r0,0x54[r29]
ram:0004a15a  st.w r0,0x58[r29]
ram:0004a15e  st.w r0,0x5c[r29]
ram:0004a162  movea 0x7fff,r0,r14
ram:0004a166  st.h r14,0x52[r29]
ram:0004a16a  ld.w 0x4[sp],lp
ram:0004a16e  ld.w 0x0[sp],r29
ram:0004a172  add 0x8,sp
ram:0004a174  jmp [lp]
*/
