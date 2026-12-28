// CCounterFuel_DpidRequest @ ram:0007aea8  (244 bytes)

/* DPID 0C b2-3 and flags */

void CCounterFuel_DpidRequest(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char cStack_a;
  byte bStack_9;
  
  if ((param_3 != 0) && (param_2 == 0xc)) {
    *(char *)(param_3 + 2) = (char)*(undefined2 *)(param_1 + 10);
    *(char *)(param_3 + 3) = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & 0xf3;
    cStack_a = '\0';
    sig_ls_130_b0_0(&bStack_9,&cStack_a);
    if ((cStack_a == '\0') || (((bStack_9 & 0x10) != 0 || ((bStack_9 & 2) != 0)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 4;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
    iVar2 = (int)*(char *)(fuel_counter + 0xd);
    if (((iVar2 << 0x1b < 0) || (iVar2 << 0x1e < 0)) || (iVar2 << 0x1d < 0)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 8;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0007aea8  add -0xc,sp
ram:0007aeaa  st.w lp,0x8[sp]
ram:0007aeae  st.w r29,0x4[sp]
ram:0007aeb2  mov r6,r10
ram:0007aeb4  mov r8,r29
ram:0007aeb6  cmp r0,r29
ram:0007aeb8  be 0x0007af90
ram:0007aeba  mov r7,r11
ram:0007aebc  cmp 0xc,r11
ram:0007aebe  bne 0x0007af90
ram:0007aec0  addi 0x2,r29,r17
ram:0007aec4  ld.hu 0xa[r10],r16
ram:0007aec8  andi 0xff,r16,r15
ram:0007aecc  mov r15,r14
ram:0007aece  zxb r14
ram:0007aed0  st.b r14,0x0[r17]
ram:0007aed4  addi 0x3,r29,r13
ram:0007aed8  ld.hu 0xa[r10],r12
ram:0007aedc  mov r12,r11
ram:0007aede  sar 0x8,r11
ram:0007aee0  andi 0xff,r11,r10
ram:0007aee4  mov r10,r17
ram:0007aee6  zxb r17
ram:0007aee8  st.b r17,0x0[r13]
ram:0007aeec  addi 0x6,r29,r16
ram:0007aef0  ld.bu 0x0[r16],r15
ram:0007aef4  andi 0xf3,r15,r15
ram:0007aef8  st.b r15,0x0[r16]
ram:0007aefc  st.b r0,0x2[sp]
ram:0007af00  mov 0x0,r10
ram:0007af02  movea 0x3,sp,r6
ram:0007af06  movea 0x2,sp,r7
ram:0007af0a  jarl 0x00028b44,lp
ram:0007af0e  ld.bu 0x2[sp],r14
ram:0007af12  cmp r0,r14
ram:0007af14  be 0x0007af1a
ram:0007af16  mov 0x1,r10
ram:0007af18  br 0x0007af1c
ram:0007af1a  LAB_ram_0007af1a: mov 0x0,r10
ram:0007af1c  LAB_ram_0007af1c: mov r10,r13
ram:0007af1e  cmp r0,r13
ram:0007af20  be 0x0007af3a
ram:0007af22  movea 0x1,sp,r19
ram:0007af26  tst1 0x4,0x2[r19]
ram:0007af2a  bne 0x0007af3a
ram:0007af2c  movea 0x1,sp,r19
ram:0007af30  tst1 0x1,0x2[r19]
ram:0007af34  bne 0x0007af3a
ram:0007af36  mov 0x4,r10
ram:0007af38  br 0x0007af3c
ram:0007af3a  LAB_ram_0007af3a: mov 0x0,r10
ram:0007af3c  LAB_ram_0007af3c: mov r10,r12
ram:0007af3e  mov r12,r11
ram:0007af40  addi 0x6,r29,r10
ram:0007af44  ld.bu 0x0[r10],r17
ram:0007af48  or r11,r17
ram:0007af4a  st.b r17,0x0[r10]
ram:0007af4e  movhi 0x10b,r0,r16
ram:0007af52  ld.w 0x5738[r16],r16
ram:0007af56  ld.b 0xd[r16],r10
ram:0007af5a  mov r10,r15
ram:0007af5c  shl 0x1b,r15
ram:0007af5e  shr 0x1f,r15
ram:0007af60  cmp r0,r15
ram:0007af62  bne 0x0007af7c
ram:0007af64  mov r10,r14
ram:0007af66  shl 0x1e,r14
ram:0007af68  shr 0x1f,r14
ram:0007af6a  cmp r0,r14
ram:0007af6c  bne 0x0007af7c
ram:0007af6e  mov r10,r13
ram:0007af70  shl 0x1d,r13
ram:0007af72  shr 0x1f,r13
ram:0007af74  cmp r0,r13
ram:0007af76  bne 0x0007af7c
ram:0007af78  mov 0x8,r10
ram:0007af7a  br 0x0007af7e
ram:0007af7c  LAB_ram_0007af7c: mov 0x0,r10
ram:0007af7e  LAB_ram_0007af7e: mov r10,r12
ram:0007af80  mov r12,r11
ram:0007af82  addi 0x6,r29,r10
ram:0007af86  ld.bu 0x0[r10],r17
ram:0007af8a  or r11,r17
ram:0007af8c  st.b r17,0x0[r10]
ram:0007af90  LAB_ram_0007af90: ld.w 0x8[sp],lp
ram:0007af94  ld.w 0x4[sp],r29
ram:0007af98  add 0xc,sp
ram:0007af9a  jmp [lp]
*/
