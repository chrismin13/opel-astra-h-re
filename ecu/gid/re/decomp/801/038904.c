// FUN_ram_00038904 @ ram:00038904  (112 bytes)

undefined4 FUN_ram_00038904(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_000383fa(&DAT_ram_01045a5c + param_1 * 8);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_ram_00038b4c(iVar1);
    if (iVar2 != 0) break;
    iVar1 = FUN_ram_00038428(&DAT_ram_01045a5c + param_1 * 8,iVar1);
  }
  return 1;
}


/* ---- disassembly ----
ram:00038904  add -0xc,sp
ram:00038906  st.w lp,0x8[sp]
ram:0003890a  st.w r28,0x4[sp]
ram:0003890e  st.w r29,0x0[sp]
ram:00038912  mov r6,r28
ram:00038914  mov r28,r16
ram:00038916  shl 0x3,r16
ram:00038918  mov r16,r17
ram:0003891a  mov 0x1045a5c,r14
ram:00038920  mov r17,r15
ram:00038922  add r14,r15
ram:00038924  mov r15,r6
ram:00038926  jarl 0x000383fa,lp
ram:0003892a  mov r10,r11
ram:0003892c  mov r11,r29
ram:0003892e  br 0x0003895c
ram:00038930  LAB_ram_00038930: mov r29,r6
ram:00038932  jarl 0x00038b4c,lp
ram:00038936  mov r10,r11
ram:00038938  cmp r0,r11
ram:0003893a  be 0x00038940
ram:0003893c  mov 0x1,r11
ram:0003893e  br 0x00038962
ram:00038940  LAB_ram_00038940: mov r28,r12
ram:00038942  shl 0x3,r12
ram:00038944  mov r12,r13
ram:00038946  mov 0x1045a5c,r10
ram:0003894c  mov r13,r11
ram:0003894e  add r10,r11
ram:00038950  mov r11,r6
ram:00038952  mov r29,r7
ram:00038954  jarl 0x00038428,lp
ram:00038958  mov r10,r11
ram:0003895a  mov r11,r29
ram:0003895c  LAB_ram_0003895c: cmp r0,r29
ram:0003895e  bne 0x00038930
ram:00038960  mov 0x0,r11
ram:00038962  LAB_ram_00038962: mov r11,r10
ram:00038964  ld.w 0x8[sp],lp
ram:00038968  ld.w 0x0[sp],r29
ram:0003896c  ld.w 0x4[sp],r28
ram:00038970  add 0xc,sp
ram:00038972  jmp [lp]
*/
