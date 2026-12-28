// diag_fill_frame_ms @ ram:0004067e  (78 bytes)

/* Fills the rest of an 8-byte frame with 0 */

undefined4 diag_fill_frame_ms(int param_1)

{
  uint uVar1;
  byte bStack_15;
  
  diag_uudt_fill(&bStack_15,param_1);
  while (bStack_15 < 8) {
    uVar1 = (uint)bStack_15;
    bStack_15 = bStack_15 + 1;
    *(undefined1 *)(uVar1 + param_1) = 0;
  }
  return 0;
}


/* ---- disassembly ----
ram:0004067e  addi -0x18,sp,sp
ram:00040682  st.w r7,0xc[sp]
ram:00040686  st.w r6,0x8[sp]
ram:0004068a  st.w lp,0x4[sp]
ram:0004068e  ld.w 0x8[sp],r7
ram:00040692  movea 0x3,sp,r6
ram:00040696  jarl 0x0001b618,lp
ram:0004069a  br 0x000406b6
ram:0004069c  LAB_ram_0004069c: ld.bu 0x3[sp],r17
ram:000406a0  mov r17,r11
ram:000406a2  zxb r11
ram:000406a4  add 0x1,r17
ram:000406a6  st.b r17,0x3[sp]
ram:000406aa  ld.w 0x8[sp],r15
ram:000406ae  mov r11,r16
ram:000406b0  add r15,r16
ram:000406b2  st.b r0,0x0[r16]
ram:000406b6  LAB_ram_000406b6: ld.bu 0x3[sp],r14
ram:000406ba  cmp 0x8,r14
ram:000406bc  bc 0x0004069c
ram:000406be  mov 0x0,r11
ram:000406c0  mov r11,r10
ram:000406c2  ld.w 0x4[sp],lp
ram:000406c6  addi 0x18,sp,sp
ram:000406ca  jmp [lp]
*/
