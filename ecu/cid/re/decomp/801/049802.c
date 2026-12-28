// Txt_NextSmallerLetter @ ram:00049802  (100 bytes)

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
ram:00049802  add -0xc,sp
ram:00049804  st.w lp,0x8[sp]
ram:00049808  st.w r28,0x4[sp]
ram:0004980c  st.w r29,0x0[sp]
ram:00049810  mov r6,r28
ram:00049812  zxh r28
ram:00049814  zxb r7
ram:00049816  movea 0x62,r0,r29
ram:0004981a  mov r7,r6
ram:0004981c  jarl 0x000492f4,lp
ram:00049820  mov r10,r14
ram:00049822  mov 0x0,r10
ram:00049824  LAB_ram_00049824: mov r10,r16
ram:00049826  shl 0x3,r16
ram:00049828  add r14,r16
ram:0004982a  ld.hu 0x2[r16],r13
ram:0004982e  cmp r28,r13
ram:00049830  bne 0x0004984a
ram:00049832  cmp r0,r10
ram:00049834  be 0x00049844
ram:00049836  shl 0x3,r10
ram:00049838  addi -0x8,r10,r17
ram:0004983c  add r14,r17
ram:0004983e  ld.hu 0x2[r17],r29
ram:00049842  br 0x00049852
ram:00049844  LAB_ram_00049844: ld.hu 0x2[r14],r29
ram:00049848  br 0x00049852
ram:0004984a  LAB_ram_0004984a: add 0x1,r10
ram:0004984c  zxh r10
ram:0004984e  cmp 0x5,r10
ram:00049850  bc 0x00049824
ram:00049852  LAB_ram_00049852: mov r29,r10
ram:00049854  ld.w 0x8[sp],lp
ram:00049858  ld.w 0x0[sp],r29
ram:0004985c  ld.w 0x4[sp],r28
ram:00049860  zxh r10
ram:00049862  add 0xc,sp
ram:00049864  jmp [lp]
*/
