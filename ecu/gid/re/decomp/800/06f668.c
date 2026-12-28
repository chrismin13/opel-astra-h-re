// FUN_ram_0006f668 @ ram:0006f668  (168 bytes)

void FUN_ram_0006f668(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_ram_000abd58(&DAT_ram_01029eac + uVar1 * 0x10,0,0x10);
    (&DAT_ram_01029eac)[uVar1 * 0x10] = 7;
    (&DAT_ram_01029eb0)[uVar1 * 8] = &DAT_ram_01029ebc + uVar1 * 0x20;
    (&DAT_ram_01029eb9)[uVar1 * 0x20] = 1;
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x20);
  DAT_ram_01029db4 = 0;
  DAT_ram_01029db6 = 0;
  return;
}


/* ---- disassembly ----
ram:0006f668  add -0x8,sp
ram:0006f66a  st.w lp,0x4[sp]
ram:0006f66e  st.w r29,0x0[sp]
ram:0006f672  mov 0x0,r29
ram:0006f674  mov 0x0,r29
ram:0006f676  LAB_ram_0006f676: mov r29,r16
ram:0006f678  shl 0x5,r16
ram:0006f67a  mov r16,r17
ram:0006f67c  mov 0x1029ea4,r14
ram:0006f682  mov r17,r15
ram:0006f684  add r14,r15
ram:0006f686  movea 0x8,r15,r6
ram:0006f68a  mov 0x0,r7
ram:0006f68c  movea 0x10,r0,r8
ram:0006f690  jarl 0x000abd58,lp
ram:0006f694  mov r29,r12
ram:0006f696  shl 0x5,r12
ram:0006f698  mov r12,r13
ram:0006f69a  mov 0x1029ea4,r10
ram:0006f6a0  mov r13,r11
ram:0006f6a2  add r10,r11
ram:0006f6a4  mov 0x7,r17
ram:0006f6a6  st.h r17,0x8[r11]
ram:0006f6aa  mov r29,r15
ram:0006f6ac  shl 0x5,r15
ram:0006f6ae  mov r15,r16
ram:0006f6b0  mov 0x1029ea4,r13
ram:0006f6b6  mov r16,r14
ram:0006f6b8  add r13,r14
ram:0006f6ba  mov r29,r11
ram:0006f6bc  shl 0x5,r11
ram:0006f6be  mov r11,r12
ram:0006f6c0  mov 0x1029ea4,r17
ram:0006f6c6  mov r12,r10
ram:0006f6c8  add r17,r10
ram:0006f6ca  movea 0x18,r10,r16
ram:0006f6ce  st.w r16,0xc[r14]
ram:0006f6d2  mov r29,r14
ram:0006f6d4  shl 0x5,r14
ram:0006f6d6  mov r14,r15
ram:0006f6d8  mov 0x1029ea4,r12
ram:0006f6de  mov r15,r13
ram:0006f6e0  add r12,r13
ram:0006f6e2  mov 0x1,r11
ram:0006f6e4  st.b r11,0x15[r13]
ram:0006f6e8  add 0x1,r29
ram:0006f6ea  zxh r29
ram:0006f6ec  mov r29,r10
ram:0006f6ee  addi -0x20,r10,r0
ram:0006f6f2  bnc 0x0006f676
ram:0006f6f4  movhi 0x103,r0,r1
ram:0006f6f8  st.h r0,-0x624c[r1]
ram:0006f6fc  movhi 0x103,r0,r1
ram:0006f700  st.h r0,-0x624a[r1]
ram:0006f704  ld.w 0x4[sp],lp
ram:0006f708  ld.w 0x0[sp],r29
ram:0006f70c  add 0x8,sp
ram:0006f70e  jmp [lp]
*/
