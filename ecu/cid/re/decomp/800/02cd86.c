// CGI_ChecksumOk @ ram:0002cd86  (154 bytes)

/* Byte sum of the first n bytes against the 16-bit big-endian value in the two bytes after them */

bool CGI_ChecksumOk(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  
  param_2 = param_2 & 0xffff;
  sVar3 = 0;
  sVar1 = CONCAT11(*(undefined1 *)(param_2 + param_1),*(undefined1 *)(param_2 + 1 + param_1));
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1 & 0xffff) {
    sVar3 = sVar3 + (ushort)*(byte *)(uVar2 + param_1);
  }
  if (sVar3 != sVar1) {
    log_begin(0x16,1);
    log_printf("Checksum error! expected = 0x%04x, calculated = 0x%04x",sVar1,sVar3);
  }
  return sVar3 == sVar1;
}


/* ---- disassembly ----
ram:0002cd86  add -0xc,sp
ram:0002cd88  st.w lp,0x8[sp]
ram:0002cd8c  st.w r28,0x4[sp]
ram:0002cd90  st.w r29,0x0[sp]
ram:0002cd94  zxh r7
ram:0002cd96  mov 0x0,r29
ram:0002cd98  mov r7,r17
ram:0002cd9a  add r6,r17
ram:0002cd9c  ld.bu 0x0[r17],r16
ram:0002cda0  mov r16,r15
ram:0002cda2  shl 0x8,r15
ram:0002cda4  mov r7,r14
ram:0002cda6  addi 0x1,r14,r13
ram:0002cdaa  mov r13,r12
ram:0002cdac  add r6,r12
ram:0002cdae  ld.bu 0x0[r12],r11
ram:0002cdb2  mov r11,r10
ram:0002cdb4  add r15,r10
ram:0002cdb6  mov r10,r17
ram:0002cdb8  zxh r17
ram:0002cdba  mov r17,r28
ram:0002cdbc  mov 0x0,r10
ram:0002cdbe  br 0x0002cdd2
ram:0002cdc0  LAB_ram_0002cdc0: mov r10,r16
ram:0002cdc2  add r6,r16
ram:0002cdc4  ld.bu 0x0[r16],r15
ram:0002cdc8  mov r15,r14
ram:0002cdca  add r14,r29
ram:0002cdcc  zxh r29
ram:0002cdce  add 0x1,r10
ram:0002cdd0  zxh r10
ram:0002cdd2  LAB_ram_0002cdd2: mov r10,r13
ram:0002cdd4  mov r7,r12
ram:0002cdd6  cmp r12,r13
ram:0002cdd8  bc 0x0002cdc0
ram:0002cdda  mov r29,r11
ram:0002cddc  mov r28,r10
ram:0002cdde  cmp r10,r11
ram:0002cde0  be 0x0002cdfe
ram:0002cde2  movea 0x16,r0,r6
ram:0002cde6  mov 0x1,r7
ram:0002cde8  jarl 0x0002e1d6,lp
ram:0002cdec  mov r28,r17
ram:0002cdee  mov r17,r7
ram:0002cdf0  mov r29,r16
ram:0002cdf2  mov r16,r8
ram:0002cdf4  mov 0xbca8e,r6
ram:0002cdfa  jarl 0x0002e21e,lp
ram:0002cdfe  LAB_ram_0002cdfe: mov r29,r15
ram:0002ce00  mov r28,r14
ram:0002ce02  cmp r14,r15
ram:0002ce04  setfe r11
ram:0002ce08  mov r11,r13
ram:0002ce0a  mov r13,r11
ram:0002ce0c  zxb r11
ram:0002ce0e  mov r11,r10
ram:0002ce10  ld.w 0x8[sp],lp
ram:0002ce14  ld.w 0x0[sp],r29
ram:0002ce18  ld.w 0x4[sp],r28
ram:0002ce1c  add 0xc,sp
ram:0002ce1e  jmp [lp]
*/
