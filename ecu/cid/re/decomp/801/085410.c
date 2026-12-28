// CCcMessage_PressureText @ ram:00085410  (122 bytes)

/* %d.%d, or -.- / --.- without a value */

undefined1 CCcMessage_PressureText(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 auStack_10 [8];
  
  if (*(char *)(param_2 + 8) == '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      sprintf(auStack_10,&PTR_DAT_ram_002d2e2d_ram_000d47c4);
    }
    else {
      sprintf(auStack_10,&DAT_ram_000d47d0);
    }
  }
  else {
    sprintf(auStack_10,"%d.%d",*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3));
  }
  uVar1 = ascii_to_ucs2(param_1,auStack_10);
  return uVar1;
}


/* ---- disassembly ----
ram:00085410  add -0x10,sp
ram:00085412  st.w lp,0xc[sp]
ram:00085416  st.w r29,0x8[sp]
ram:0008541a  mov r6,r29
ram:0008541c  mov r7,r10
ram:0008541e  ld.bu 0x8[r10],r17
ram:00085422  cmp r0,r17
ram:00085424  be 0x00085442
ram:00085426  movea 0x0,sp,r6
ram:0008542a  ld.bu 0x2[r10],r16
ram:0008542e  mov r16,r8
ram:00085430  ld.bu 0x3[r10],r15
ram:00085434  mov r15,r9
ram:00085436  mov 0xd47c8,r7
ram:0008543c  jarl 0x000b83e2,lp
ram:00085440  br 0x00085468
ram:00085442  LAB_ram_00085442: ld.w 0x4[r10],r14
ram:00085446  cmp r0,r14
ram:00085448  bne 0x0008545a
ram:0008544a  movea 0x0,sp,r6
ram:0008544e  mov 0xd47c4,r7
ram:00085454  jarl 0x000b83e2,lp
ram:00085458  br 0x00085468
ram:0008545a  LAB_ram_0008545a: movea 0x0,sp,r6
ram:0008545e  mov 0xd47d0,r7
ram:00085464  jarl 0x000b83e2,lp
ram:00085468  LAB_ram_00085468: mov r29,r6
ram:0008546a  movea 0x0,sp,r7
ram:0008546e  jarl 0x00038448,lp
ram:00085472  mov r10,r11
ram:00085474  mov r11,r13
ram:00085476  mov r13,r11
ram:00085478  zxb r11
ram:0008547a  mov r11,r10
ram:0008547c  ld.w 0xc[sp],lp
ram:00085480  ld.w 0x8[sp],r29
ram:00085484  addi 0x10,sp,sp
ram:00085488  jmp [lp]
*/
