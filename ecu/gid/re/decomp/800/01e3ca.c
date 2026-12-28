// FUN_ram_0001e3ca @ ram:0001e3ca  (100 bytes)

void FUN_ram_0001e3ca(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_ram_000ac3c4();
    (&DAT_ram_01045a3c)[uVar1 * 4] = (&DAT_ram_01045a3c)[uVar1 * 4] & 0xbf;
    (&DAT_ram_01045a3c)[uVar1 * 4] = (&DAT_ram_01045a3c)[uVar1 * 4] | 0x20;
    FUN_ram_0001b0b2();
    FUN_ram_000ac3da();
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x21);
  return;
}


/* ---- disassembly ----
ram:0001e3ca  add -0x8,sp
ram:0001e3cc  st.w lp,0x4[sp]
ram:0001e3d0  st.w r29,0x0[sp]
ram:0001e3d4  mov 0x0,r29
ram:0001e3d6  LAB_ram_0001e3d6: jarl 0x000ac3c4,lp
ram:0001e3da  mov r29,r16
ram:0001e3dc  shl 0x2,r16
ram:0001e3de  mov r16,r17
ram:0001e3e0  mov 0x1045a3a,r14
ram:0001e3e6  mov r17,r15
ram:0001e3e8  add r14,r15
ram:0001e3ea  ld.bu 0x2[r15],r13
ram:0001e3ee  andi 0xbf,r13,r13
ram:0001e3f2  st.b r13,0x2[r15]
ram:0001e3f6  mov r29,r11
ram:0001e3f8  shl 0x2,r11
ram:0001e3fa  mov r11,r12
ram:0001e3fc  mov 0x1045a3a,r17
ram:0001e402  mov r12,r10
ram:0001e404  add r17,r10
ram:0001e406  movea 0x2,r10,r16
ram:0001e40a  set1 0x5,0x0[r16]
ram:0001e40e  jarl 0x0001b0b2,lp
ram:0001e412  jarl 0x000ac3da,lp
ram:0001e416  add 0x1,r29
ram:0001e418  zxh r29
ram:0001e41a  mov r29,r15
ram:0001e41c  addi -0x21,r15,r0
ram:0001e420  bnc 0x0001e3d6
ram:0001e422  ld.w 0x4[sp],lp
ram:0001e426  ld.w 0x0[sp],r29
ram:0001e42a  add 0x8,sp
ram:0001e42c  jmp [lp]
*/
