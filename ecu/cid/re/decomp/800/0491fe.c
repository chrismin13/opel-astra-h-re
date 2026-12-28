// Txt_FontToLetter @ ram:000491fe  (82 bytes)

/* font number to size letter, default 'b' */

short Txt_FontToLetter(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  
  iVar1 = Txt_SizeTable(param_3);
  uVar2 = 0;
  do {
    psVar3 = (short *)(uVar2 * 8 + iVar1);
    if (*psVar3 == param_2) {
      return psVar3[1];
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0x62;
}


/* ---- disassembly ----
ram:000491fe  add -0xc,sp
ram:00049200  st.w lp,0x8[sp]
ram:00049204  st.w r28,0x4[sp]
ram:00049208  st.w r29,0x0[sp]
ram:0004920c  mov r7,r29
ram:0004920e  zxh r29
ram:00049210  zxb r8
ram:00049212  movea 0x62,r0,r28
ram:00049216  mov r8,r6
ram:00049218  jarl 0x000491ea,lp
ram:0004921c  mov r10,r15
ram:0004921e  mov 0x0,r10
ram:00049220  LAB_ram_00049220: mov r10,r11
ram:00049222  shl 0x3,r11
ram:00049224  add r15,r11
ram:00049226  ld.hu 0x0[r11],r14
ram:0004922a  cmp r29,r14
ram:0004922c  bne 0x00049234
ram:0004922e  ld.hu 0x2[r11],r28
ram:00049232  br 0x0004923c
ram:00049234  LAB_ram_00049234: add 0x1,r10
ram:00049236  zxh r10
ram:00049238  cmp 0x5,r10
ram:0004923a  bc 0x00049220
ram:0004923c  LAB_ram_0004923c: ld.w 0x0[sp],r29
ram:00049240  ld.w 0x8[sp],lp
ram:00049244  mov r28,r10
ram:00049246  ld.w 0x4[sp],r28
ram:0004924a  zxh r10
ram:0004924c  add 0xc,sp
ram:0004924e  jmp [lp]
*/
