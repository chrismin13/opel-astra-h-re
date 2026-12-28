// FUN_ram_0004a0ba @ ram:0004a0ba  (154 bytes)

void FUN_ram_0004a0ba(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = 1;
  iVar1 = FUN_ram_000492c6(param_1);
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    uVar2 = FUN_ram_000492b0(param_1);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  iVar1 = FUN_ram_00049354(param_1);
  if (iVar1 == 0) {
    if (DAT_ram_01045470 == 0) {
      DAT_ram_01045470 = 1;
      FUN_ram_00048dde(&DAT_ram_01045474);
    }
    FUN_ram_00048da0(&DAT_ram_01045474);
    iVar1 = FUN_ram_00048e02();
    FUN_ram_0002ed06(*(undefined4 *)(iVar1 + 4),1);
    log_printf("CGidHeaterModel: Disabling heater due to EEPROM failure");
  }
  *(undefined2 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x52) = 0x7fff;
  return;
}


/* ---- disassembly ----
ram:0004a0ba  add -0x8,sp
ram:0004a0bc  st.w lp,0x4[sp]
ram:0004a0c0  st.w r29,0x0[sp]
ram:0004a0c4  mov r6,r29
ram:0004a0c6  mov 0x1,r17
ram:0004a0c8  st.b r17,0x0[r29]
ram:0004a0cc  mov r29,r6
ram:0004a0ce  jarl 0x000492c6,lp
ram:0004a0d2  cmp r0,r10
ram:0004a0d4  bne 0x0004a0e8
ram:0004a0d6  st.h r0,0x6[r29]
ram:0004a0da  st.h r0,0x4[r29]
ram:0004a0de  mov r29,r6
ram:0004a0e0  jarl 0x000492b0,lp
ram:0004a0e4  st.w r10,0x8[r29]
ram:0004a0e8  LAB_ram_0004a0e8: mov r29,r6
ram:0004a0ea  jarl 0x00049354,lp
ram:0004a0ee  cmp r0,r10
ram:0004a0f0  bne 0x0004a134
ram:0004a0f2  movhi 0x104,r0,r16
ram:0004a0f6  ld.w 0x5470[r16],r16
ram:0004a0fa  cmp r0,r16
ram:0004a0fc  bne 0x0004a112
ram:0004a0fe  mov 0x1,r15
ram:0004a100  movhi 0x104,r0,r1
ram:0004a104  st.w r15,0x5470[r1]
ram:0004a108  mov 0x1045474,r6
ram:0004a10e  jarl 0x00048dde,lp
ram:0004a112  LAB_ram_0004a112: mov 0x1045474,r6
ram:0004a118  jarl 0x00048da0,lp
ram:0004a11c  jarl 0x00048e02,lp
ram:0004a120  ld.w 0x4[r10],r6
ram:0004a124  mov 0x1,r7
ram:0004a126  jarl 0x0002ed06,lp
ram:0004a12a  mov 0xcd49c,r6
ram:0004a130  jarl 0x0002ed62,lp
ram:0004a134  LAB_ram_0004a134: st.h r0,0x54[r29]
ram:0004a138  st.w r0,0x58[r29]
ram:0004a13c  st.w r0,0x5c[r29]
ram:0004a140  movea 0x7fff,r0,r14
ram:0004a144  st.h r14,0x52[r29]
ram:0004a148  ld.w 0x4[sp],lp
ram:0004a14c  ld.w 0x0[sp],r29
ram:0004a150  add 0x8,sp
ram:0004a152  jmp [lp]
*/
