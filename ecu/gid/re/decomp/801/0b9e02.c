// FUN_ram_000b9e02 @ ram:000b9e02  (196 bytes)

void FUN_ram_000b9e02(void)

{
  if (DAT_ram_010422e2 == '\0') {
    DAT_ram_01046252 = 0;
    DAT_ram_010422e0 = 0;
    DAT_ram_01045e04 = 0;
    DAT_ram_01046256 = 0;
    DAT_ram_0104625a = 0;
    DAT_ram_01046254 = FUN_ram_000b9ca2(0,0,0xfff,0xfff,2,FUN_ram_000b9d98,0);
    DAT_ram_01046094 = 0xfffffff;
    FUN_ram_000b9aac((int)DAT_ram_01046254);
    FUN_ram_000baeee(&DAT_ram_01046098);
    FUN_ram_000baeee(&DAT_ram_010460a0);
    FUN_ram_000b97e8((int)DAT_ram_01046254);
    FUN_ram_000b9df6();
    DAT_ram_010422e2 = '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:000b9e02  addi -0x14,sp,sp
ram:000b9e06  st.w lp,0x10[sp]
ram:000b9e0a  st.w r29,0xc[sp]
ram:000b9e0e  movhi 0x104,r0,r10
ram:000b9e12  ld.b 0x22e2[r10],r10
ram:000b9e16  cmp r0,r10
ram:000b9e18  bne 0x000b9eb8
ram:000b9e1a  movhi 0x104,r0,r1
ram:000b9e1e  st.h r10,0x6252[r1]
ram:000b9e22  movhi 0x104,r0,r1
ram:000b9e26  st.h r0,0x22e0[r1]
ram:000b9e2a  movhi 0x104,r0,r1
ram:000b9e2e  st.w r0,0x5e04[r1]
ram:000b9e32  movhi 0x104,r0,r1
ram:000b9e36  st.h r0,0x6256[r1]
ram:000b9e3a  movhi 0x104,r0,r1
ram:000b9e3e  st.h r0,0x625a[r1]
ram:000b9e42  movhi 0x104,r0,r29
ram:000b9e46  mov 0x2,r16
ram:000b9e48  st.w r16,0x0[sp]
ram:000b9e4c  movhi 0xc,r0,r15
ram:000b9e50  movea -0x6268,r15,r15
ram:000b9e54  st.w r15,0x4[sp]
ram:000b9e58  st.w r0,0x8[sp]
ram:000b9e5c  mov 0x0,r6
ram:000b9e5e  mov 0x0,r7
ram:000b9e60  movea 0xfff,r0,r8
ram:000b9e64  movea 0xfff,r0,r9
ram:000b9e68  jarl 0x000b9ca2,lp
ram:000b9e6c  st.h r10,0x6254[r29]
ram:000b9e70  movhi 0x1000,r0,r14
ram:000b9e74  movea -0x1,r14,r14
ram:000b9e78  movhi 0x104,r0,r1
ram:000b9e7c  st.w r14,0x6094[r1]
ram:000b9e80  mov r10,r6
ram:000b9e82  shl 0x10,r6
ram:000b9e84  sar 0x10,r6
ram:000b9e86  jarl 0x000b9aac,lp
ram:000b9e8a  movhi 0x104,r0,r6
ram:000b9e8e  movea 0x6098,r6,r6
ram:000b9e92  jarl 0x000baeee,lp
ram:000b9e96  movhi 0x104,r0,r6
ram:000b9e9a  movea 0x60a0,r6,r6
ram:000b9e9e  jarl 0x000baeee,lp
ram:000b9ea2  ld.h 0x6254[r29],r6
ram:000b9ea6  jarl 0x000b97e8,lp
ram:000b9eaa  jarl 0x000b9df6,lp
ram:000b9eae  mov 0x1,r11
ram:000b9eb0  movhi 0x104,r0,r1
ram:000b9eb4  st.b r11,0x22e2[r1]
ram:000b9eb8  LAB_ram_000b9eb8: ld.w 0xc[sp],r29
ram:000b9ebc  ld.w 0x10[sp],lp
ram:000b9ec0  addi 0x14,sp,sp
ram:000b9ec4  jmp [lp]
*/
