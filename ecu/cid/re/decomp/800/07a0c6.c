// CInputSpeed_DpidRequest @ ram:0007a0c6  (168 bytes)

/* DPID 0E b0-1: speed in whole km/h * 128, b6 bit 6 = valid */

byte * CInputSpeed_DpidRequest(byte *param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  pbVar2 = (byte *)0x0;
  if ((param_3 != (undefined1 *)0x0) && (param_2 == 0xe)) {
    uVar3 = CInputSpeed_Get(param_1);
    iVar4 = uVar3 / 1000 << 7;
    *param_3 = (char)iVar4;
    param_3[1] = (char)((uint)iVar4 >> 8);
    param_3[6] = param_3[6] & 0xbf;
    if (((*param_1 & 0x10) == 0) && (((*param_1 & 2) == 0 && ((*param_1 & 4) == 0)))) {
      bVar1 = 0x40;
    }
    else {
      bVar1 = 0;
    }
    pbVar2 = param_3 + 6;
    *pbVar2 = *pbVar2 | bVar1;
  }
  return pbVar2;
}


/* ---- disassembly ----
ram:0007a0c6  add -0xc,sp
ram:0007a0c8  st.w lp,0x8[sp]
ram:0007a0cc  st.w r28,0x4[sp]
ram:0007a0d0  st.w r29,0x0[sp]
ram:0007a0d4  mov r6,r28
ram:0007a0d6  mov r8,r29
ram:0007a0d8  mov 0x0,r10
ram:0007a0da  cmp r0,r29
ram:0007a0dc  be 0x0007a15e
ram:0007a0de  cmp 0xe,r7
ram:0007a0e0  bne 0x0007a15e
ram:0007a0e2  mov r28,r6
ram:0007a0e4  jarl 0x0007a050,lp
ram:0007a0e8  movea 0x3e8,r0,r11
ram:0007a0ec  divu r11,r10,r0
ram:0007a0f0  mov r10,r17
ram:0007a0f2  shl 0x7,r17
ram:0007a0f4  mov r17,r10
ram:0007a0f6  mov r10,r16
ram:0007a0f8  zxh r16
ram:0007a0fa  mov r16,r15
ram:0007a0fc  andi 0xff,r15,r14
ram:0007a100  mov r14,r13
ram:0007a102  zxb r13
ram:0007a104  st.b r13,0x0[r29]
ram:0007a108  addi 0x1,r29,r12
ram:0007a10c  mov r10,r11
ram:0007a10e  zxh r11
ram:0007a110  mov r11,r10
ram:0007a112  mov r10,r17
ram:0007a114  sar 0x8,r17
ram:0007a116  andi 0xff,r17,r16
ram:0007a11a  mov r16,r15
ram:0007a11c  zxb r15
ram:0007a11e  st.b r15,0x0[r12]
ram:0007a122  addi 0x6,r29,r14
ram:0007a126  ld.bu 0x0[r14],r13
ram:0007a12a  andi 0xbf,r13,r13
ram:0007a12e  st.b r13,0x0[r14]
ram:0007a132  tst1 0x4,0x0[r28]
ram:0007a136  bne 0x0007a14a
ram:0007a138  tst1 0x1,0x0[r28]
ram:0007a13c  bne 0x0007a14a
ram:0007a13e  tst1 0x2,0x0[r28]
ram:0007a142  bne 0x0007a14a
ram:0007a144  movea 0x40,r0,r10
ram:0007a148  br 0x0007a14c
ram:0007a14a  LAB_ram_0007a14a: mov 0x0,r10
ram:0007a14c  LAB_ram_0007a14c: mov r10,r12
ram:0007a14e  mov r12,r11
ram:0007a150  addi 0x6,r29,r10
ram:0007a154  ld.bu 0x0[r10],r17
ram:0007a158  or r11,r17
ram:0007a15a  st.b r17,0x0[r10]
ram:0007a15e  LAB_ram_0007a15e: ld.w 0x8[sp],lp
ram:0007a162  ld.w 0x0[sp],r29
ram:0007a166  ld.w 0x4[sp],r28
ram:0007a16a  add 0xc,sp
ram:0007a16c  jmp [lp]
*/
