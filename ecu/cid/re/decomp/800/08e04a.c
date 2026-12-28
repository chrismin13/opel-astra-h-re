// CFuBase_RequestPopup @ ram:0008e04a  (148 bytes)

/* FURUCOM_DISPLAY_REQUEST kind 0x10, or 0x12 when it replaces an old priority */

void CFuBase_RequestPopup(int param_1,undefined1 param_2,byte param_3,char param_4)

{
  int iVar1;
  undefined1 local_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  char cStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  byte bStack_16;
  undefined1 uStack_15;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 == 0) {
    param_3 = param_3 & 0xf7;
  }
  uStack_1b = *(undefined1 *)(param_1 + 0x58);
  if (param_4 == '\0') {
    uStack_1a = 0x10;
  }
  else {
    uStack_1a = 0x12;
  }
  uStack_17 = 0;
  local_1c = 0x46;
  uStack_15 = 0;
  cStack_19 = param_4;
  uStack_18 = param_2;
  bStack_16 = param_3;
  cs_call_subscribers(0x77,&local_1c,8);
  return;
}


/* ---- disassembly ----
ram:0008e04a  addi -0x1c,sp,sp
ram:0008e04e  st.w lp,0x18[sp]
ram:0008e052  st.w r26,0x14[sp]
ram:0008e056  st.w r27,0x10[sp]
ram:0008e05a  st.w r28,0xc[sp]
ram:0008e05e  st.w r29,0x8[sp]
ram:0008e062  mov r6,r26
ram:0008e064  mov r7,r27
ram:0008e066  zxb r27
ram:0008e068  mov r8,r29
ram:0008e06a  zxb r29
ram:0008e06c  mov r9,r28
ram:0008e06e  zxb r28
ram:0008e070  jarl 0x00039298,lp
ram:0008e074  cmp r0,r10
ram:0008e076  bne 0x0008e07e
ram:0008e078  andi 0xf7,r29,r29
ram:0008e07c  zxb r29
ram:0008e07e  LAB_ram_0008e07e: st.b r29,0x6[sp]
ram:0008e082  ld.bu 0x58[r26],r17
ram:0008e086  st.b r17,0x1[sp]
ram:0008e08a  st.b r27,0x4[sp]
ram:0008e08e  st.b r28,0x3[sp]
ram:0008e092  mov r28,r16
ram:0008e094  cmp r0,r16
ram:0008e096  be 0x0008e09e
ram:0008e098  movea 0x12,r0,r10
ram:0008e09c  br 0x0008e0a2
ram:0008e09e  LAB_ram_0008e09e: movea 0x10,r0,r10
ram:0008e0a2  LAB_ram_0008e0a2: st.b r10,0x2[sp]
ram:0008e0a6  st.b r0,0x5[sp]
ram:0008e0aa  movea 0x46,r0,r15
ram:0008e0ae  st.b r15,0x0[sp]
ram:0008e0b2  st.b r0,0x7[sp]
ram:0008e0b6  movea 0x0,sp,r7
ram:0008e0ba  movea 0x77,r0,r6
ram:0008e0be  mov 0x8,r8
ram:0008e0c0  jarl 0x00039a90,lp
ram:0008e0c4  ld.w 0x18[sp],lp
ram:0008e0c8  ld.w 0x8[sp],r29
ram:0008e0cc  ld.w 0xc[sp],r28
ram:0008e0d0  ld.w 0x10[sp],r27
ram:0008e0d4  ld.w 0x14[sp],r26
ram:0008e0d8  addi 0x1c,sp,sp
ram:0008e0dc  jmp [lp]
*/
