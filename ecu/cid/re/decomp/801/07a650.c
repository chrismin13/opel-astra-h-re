// CInputSpeed_DpidRequest @ ram:0007a650  (168 bytes)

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
ram:0007a650  add -0xc,sp
ram:0007a652  st.w lp,0x8[sp]
ram:0007a656  st.w r28,0x4[sp]
ram:0007a65a  st.w r29,0x0[sp]
ram:0007a65e  mov r6,r28
ram:0007a660  mov r8,r29
ram:0007a662  mov 0x0,r10
ram:0007a664  cmp r0,r29
ram:0007a666  be 0x0007a6e8
ram:0007a668  cmp 0xe,r7
ram:0007a66a  bne 0x0007a6e8
ram:0007a66c  mov r28,r6
ram:0007a66e  jarl 0x0007a5da,lp
ram:0007a672  movea 0x3e8,r0,r11
ram:0007a676  divu r11,r10,r0
ram:0007a67a  mov r10,r17
ram:0007a67c  shl 0x7,r17
ram:0007a67e  mov r17,r10
ram:0007a680  mov r10,r16
ram:0007a682  zxh r16
ram:0007a684  mov r16,r15
ram:0007a686  andi 0xff,r15,r14
ram:0007a68a  mov r14,r13
ram:0007a68c  zxb r13
ram:0007a68e  st.b r13,0x0[r29]
ram:0007a692  addi 0x1,r29,r12
ram:0007a696  mov r10,r11
ram:0007a698  zxh r11
ram:0007a69a  mov r11,r10
ram:0007a69c  mov r10,r17
ram:0007a69e  sar 0x8,r17
ram:0007a6a0  andi 0xff,r17,r16
ram:0007a6a4  mov r16,r15
ram:0007a6a6  zxb r15
ram:0007a6a8  st.b r15,0x0[r12]
ram:0007a6ac  addi 0x6,r29,r14
ram:0007a6b0  ld.bu 0x0[r14],r13
ram:0007a6b4  andi 0xbf,r13,r13
ram:0007a6b8  st.b r13,0x0[r14]
ram:0007a6bc  tst1 0x4,0x0[r28]
ram:0007a6c0  bne 0x0007a6d4
ram:0007a6c2  tst1 0x1,0x0[r28]
ram:0007a6c6  bne 0x0007a6d4
ram:0007a6c8  tst1 0x2,0x0[r28]
ram:0007a6cc  bne 0x0007a6d4
ram:0007a6ce  movea 0x40,r0,r10
ram:0007a6d2  br 0x0007a6d6
ram:0007a6d4  LAB_ram_0007a6d4: mov 0x0,r10
ram:0007a6d6  LAB_ram_0007a6d6: mov r10,r12
ram:0007a6d8  mov r12,r11
ram:0007a6da  addi 0x6,r29,r10
ram:0007a6de  ld.bu 0x0[r10],r17
ram:0007a6e2  or r11,r17
ram:0007a6e4  st.b r17,0x0[r10]
ram:0007a6e8  LAB_ram_0007a6e8: ld.w 0x8[sp],lp
ram:0007a6ec  ld.w 0x0[sp],r29
ram:0007a6f0  ld.w 0x4[sp],r28
ram:0007a6f4  add 0xc,sp
ram:0007a6f6  jmp [lp]
*/
