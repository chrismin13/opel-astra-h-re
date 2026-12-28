// CCounterDistance_DpidRequest @ ram:0007ac76  (238 bytes)

/* DPID 0C b0-1 */

void CCounterDistance_DpidRequest(int param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  char cStack_a;
  byte bStack_9;
  
  if ((param_3 != (undefined1 *)0x0) && (param_2 == 0xc)) {
    *param_3 = (char)*(undefined2 *)(param_1 + 10);
    param_3[1] = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    param_3[6] = param_3[6] & 0xfc;
    cStack_a = '\0';
    sig_ls_110_b0_3(&bStack_9,&cStack_a);
    if ((cStack_a == '\0') || (((bStack_9 & 0x10) != 0 || ((bStack_9 & 2) != 0)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 1;
    }
    param_3[6] = param_3[6] | bVar1;
    iVar2 = (int)*(char *)(distance_counter + 0xd);
    if (((iVar2 << 0x1b < 0) || (iVar2 << 0x1e < 0)) || (iVar2 << 0x1d < 0)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 2;
    }
    param_3[6] = param_3[6] | bVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0007ac76  add -0xc,sp
ram:0007ac78  st.w lp,0x8[sp]
ram:0007ac7c  st.w r29,0x4[sp]
ram:0007ac80  mov r6,r10
ram:0007ac82  mov r8,r29
ram:0007ac84  cmp r0,r29
ram:0007ac86  be 0x0007ad58
ram:0007ac88  mov r7,r11
ram:0007ac8a  cmp 0xc,r11
ram:0007ac8c  bne 0x0007ad58
ram:0007ac8e  ld.hu 0xa[r10],r17
ram:0007ac92  andi 0xff,r17,r16
ram:0007ac96  mov r16,r15
ram:0007ac98  zxb r15
ram:0007ac9a  st.b r15,0x0[r29]
ram:0007ac9e  addi 0x1,r29,r14
ram:0007aca2  ld.hu 0xa[r10],r13
ram:0007aca6  mov r13,r12
ram:0007aca8  sar 0x8,r12
ram:0007acaa  andi 0xff,r12,r11
ram:0007acae  mov r11,r10
ram:0007acb0  zxb r10
ram:0007acb2  st.b r10,0x0[r14]
ram:0007acb6  addi 0x6,r29,r17
ram:0007acba  ld.bu 0x0[r17],r16
ram:0007acbe  andi 0xfc,r16,r16
ram:0007acc2  st.b r16,0x0[r17]
ram:0007acc6  st.b r0,0x2[sp]
ram:0007acca  movea 0x3,sp,r6
ram:0007acce  movea 0x2,sp,r7
ram:0007acd2  jarl 0x00027a5c,lp
ram:0007acd6  ld.bu 0x2[sp],r15
ram:0007acda  cmp r0,r15
ram:0007acdc  be 0x0007ace2
ram:0007acde  mov 0x1,r10
ram:0007ace0  br 0x0007ace4
ram:0007ace2  LAB_ram_0007ace2: mov 0x0,r10
ram:0007ace4  LAB_ram_0007ace4: mov r10,r14
ram:0007ace6  cmp r0,r14
ram:0007ace8  be 0x0007ad02
ram:0007acea  movea 0x1,sp,r19
ram:0007acee  tst1 0x4,0x2[r19]
ram:0007acf2  bne 0x0007ad02
ram:0007acf4  movea 0x1,sp,r19
ram:0007acf8  tst1 0x1,0x2[r19]
ram:0007acfc  bne 0x0007ad02
ram:0007acfe  mov 0x1,r10
ram:0007ad00  br 0x0007ad04
ram:0007ad02  LAB_ram_0007ad02: mov 0x0,r10
ram:0007ad04  LAB_ram_0007ad04: mov r10,r13
ram:0007ad06  mov r13,r12
ram:0007ad08  addi 0x6,r29,r11
ram:0007ad0c  ld.bu 0x0[r11],r10
ram:0007ad10  or r12,r10
ram:0007ad12  st.b r10,0x0[r11]
ram:0007ad16  movhi 0x10b,r0,r17
ram:0007ad1a  ld.w 0x5734[r17],r17
ram:0007ad1e  ld.b 0xd[r17],r10
ram:0007ad22  mov r10,r16
ram:0007ad24  shl 0x1b,r16
ram:0007ad26  shr 0x1f,r16
ram:0007ad28  cmp r0,r16
ram:0007ad2a  bne 0x0007ad44
ram:0007ad2c  mov r10,r15
ram:0007ad2e  shl 0x1e,r15
ram:0007ad30  shr 0x1f,r15
ram:0007ad32  cmp r0,r15
ram:0007ad34  bne 0x0007ad44
ram:0007ad36  mov r10,r14
ram:0007ad38  shl 0x1d,r14
ram:0007ad3a  shr 0x1f,r14
ram:0007ad3c  cmp r0,r14
ram:0007ad3e  bne 0x0007ad44
ram:0007ad40  mov 0x2,r10
ram:0007ad42  br 0x0007ad46
ram:0007ad44  LAB_ram_0007ad44: mov 0x0,r10
ram:0007ad46  LAB_ram_0007ad46: mov r10,r13
ram:0007ad48  mov r13,r12
ram:0007ad4a  addi 0x6,r29,r11
ram:0007ad4e  ld.bu 0x0[r11],r10
ram:0007ad52  or r12,r10
ram:0007ad54  st.b r10,0x0[r11]
ram:0007ad58  LAB_ram_0007ad58: ld.w 0x8[sp],lp
ram:0007ad5c  ld.w 0x4[sp],r29
ram:0007ad60  add 0xc,sp
ram:0007ad62  jmp [lp]
*/
