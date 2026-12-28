// FUN_ram_0003e096 @ ram:0003e096  (140 bytes)

uint FUN_ram_0003e096(int param_1,undefined1 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0003e000(param_1,param_2,param_3,param_4);
  if ((uVar1 == *(byte *)(param_1 + 0x10)) && (*(ushort *)(param_1 + 0x18) <= param_4)) {
    uVar1 = (uint)*(byte *)(param_1 + 0x14);
  }
  if ((uVar1 == *(byte *)(param_1 + 0x14)) && (param_4 < *(ushort *)(param_1 + 0x18))) {
    uVar1 = (uint)*(byte *)(param_1 + 0x10);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0003e096  add -0xc,sp
ram:0003e098  st.w lp,0x8[sp]
ram:0003e09c  st.w r28,0x4[sp]
ram:0003e0a0  st.w r29,0x0[sp]
ram:0003e0a4  mov r6,r29
ram:0003e0a6  mov r7,r10
ram:0003e0a8  zxb r10
ram:0003e0aa  mov r8,r11
ram:0003e0ac  mov r9,r28
ram:0003e0ae  mov r29,r6
ram:0003e0b0  mov r10,r17
ram:0003e0b2  mov r17,r7
ram:0003e0b4  mov r11,r8
ram:0003e0b6  mov r28,r9
ram:0003e0b8  jarl 0x0003e000,lp
ram:0003e0bc  mov r10,r11
ram:0003e0be  mov r11,r16
ram:0003e0c0  movea 0x8,r29,r14
ram:0003e0c4  addi 0x8,r14,r15
ram:0003e0c8  ld.bu 0x0[r15],r13
ram:0003e0cc  cmp r13,r16
ram:0003e0ce  bne 0x0003e0e4
ram:0003e0d0  ld.hu 0x18[r29],r12
ram:0003e0d4  cmp r12,r28
ram:0003e0d6  bc 0x0003e0e4
ram:0003e0d8  movea 0x8,r29,r10
ram:0003e0dc  addi 0xc,r10,r11
ram:0003e0e0  ld.bu 0x0[r11],r11
ram:0003e0e4  LAB_ram_0003e0e4: mov r11,r17
ram:0003e0e6  movea 0x8,r29,r15
ram:0003e0ea  addi 0xc,r15,r16
ram:0003e0ee  ld.bu 0x0[r16],r14
ram:0003e0f2  cmp r14,r17
ram:0003e0f4  bne 0x0003e10a
ram:0003e0f6  ld.hu 0x18[r29],r13
ram:0003e0fa  cmp r13,r28
ram:0003e0fc  bnc 0x0003e10a
ram:0003e0fe  movea 0x8,r29,r11
ram:0003e102  addi 0x8,r11,r12
ram:0003e106  ld.bu 0x0[r12],r11
ram:0003e10a  LAB_ram_0003e10a: mov r11,r10
ram:0003e10c  mov r10,r11
ram:0003e10e  zxb r11
ram:0003e110  mov r11,r10
ram:0003e112  ld.w 0x8[sp],lp
ram:0003e116  ld.w 0x0[sp],r29
ram:0003e11a  ld.w 0x4[sp],r28
ram:0003e11e  add 0xc,sp
ram:0003e120  jmp [lp]
*/
