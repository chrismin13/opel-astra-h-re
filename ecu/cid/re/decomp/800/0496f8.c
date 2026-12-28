// Txt_NextSmallerLetter @ ram:000496f8  (100 bytes)

/* next smaller size letter, smallest stays */

undefined2 Txt_NextSmallerLetter(short param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = Txt_SizeTable(param_2);
  uVar2 = 0;
  do {
    if (*(short *)(uVar2 * 8 + iVar1 + 2) == param_1) {
      if (uVar2 != 0) {
        return *(undefined2 *)(uVar2 * 8 + iVar1 + -6);
      }
      return *(undefined2 *)(iVar1 + 2);
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0x62;
}


/* ---- disassembly ----
ram:000496f8  add -0xc,sp
ram:000496fa  st.w lp,0x8[sp]
ram:000496fe  st.w r28,0x4[sp]
ram:00049702  st.w r29,0x0[sp]
ram:00049706  mov r6,r28
ram:00049708  zxh r28
ram:0004970a  zxb r7
ram:0004970c  movea 0x62,r0,r29
ram:00049710  mov r7,r6
ram:00049712  jarl 0x000491ea,lp
ram:00049716  mov r10,r14
ram:00049718  mov 0x0,r10
ram:0004971a  LAB_ram_0004971a: mov r10,r16
ram:0004971c  shl 0x3,r16
ram:0004971e  add r14,r16
ram:00049720  ld.hu 0x2[r16],r13
ram:00049724  cmp r28,r13
ram:00049726  bne 0x00049740
ram:00049728  cmp r0,r10
ram:0004972a  be 0x0004973a
ram:0004972c  shl 0x3,r10
ram:0004972e  addi -0x8,r10,r17
ram:00049732  add r14,r17
ram:00049734  ld.hu 0x2[r17],r29
ram:00049738  br 0x00049748
ram:0004973a  LAB_ram_0004973a: ld.hu 0x2[r14],r29
ram:0004973e  br 0x00049748
ram:00049740  LAB_ram_00049740: add 0x1,r10
ram:00049742  zxh r10
ram:00049744  cmp 0x5,r10
ram:00049746  bc 0x0004971a
ram:00049748  LAB_ram_00049748: mov r29,r10
ram:0004974a  ld.w 0x8[sp],lp
ram:0004974e  ld.w 0x0[sp],r29
ram:00049752  ld.w 0x4[sp],r28
ram:00049756  zxh r10
ram:00049758  add 0xc,sp
ram:0004975a  jmp [lp]
*/
