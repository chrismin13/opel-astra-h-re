// FUN_ram_000852d6 @ ram:000852d6  (66 bytes)

undefined4 FUN_ram_000852d6(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  FUN_ram_000286ac(param_1,&cStack_d);
  if (((*param_1 & 2) == 0) && (cStack_d != '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000852d6  add -0x10,sp
ram:000852d8  st.w lp,0xc[sp]
ram:000852dc  st.w r28,0x8[sp]
ram:000852e0  st.w r29,0x4[sp]
ram:000852e4  mov r6,r28
ram:000852e6  mov 0x1,r29
ram:000852e8  mov r28,r6
ram:000852ea  movea 0x3,sp,r7
ram:000852ee  jarl 0x000286ac,lp
ram:000852f2  tst1 0x1,0x0[r28]
ram:000852f6  bne 0x00085302
ram:000852f8  ld.bu 0x3[sp],r17
ram:000852fc  cmp r0,r17
ram:000852fe  be 0x00085302
ram:00085300  mov 0x0,r29
ram:00085302  LAB_ram_00085302: mov r29,r11
ram:00085304  mov r11,r10
ram:00085306  ld.w 0xc[sp],lp
ram:0008530a  ld.w 0x4[sp],r29
ram:0008530e  ld.w 0x8[sp],r28
ram:00085312  addi 0x10,sp,sp
ram:00085316  jmp [lp]
*/
