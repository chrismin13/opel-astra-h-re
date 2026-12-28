// CFuBase_RequestPopup @ ram:0008eaf8  (148 bytes)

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
ram:0008eaf8  addi -0x1c,sp,sp
ram:0008eafc  st.w lp,0x18[sp]
ram:0008eb00  st.w r26,0x14[sp]
ram:0008eb04  st.w r27,0x10[sp]
ram:0008eb08  st.w r28,0xc[sp]
ram:0008eb0c  st.w r29,0x8[sp]
ram:0008eb10  mov r6,r26
ram:0008eb12  mov r7,r27
ram:0008eb14  zxb r27
ram:0008eb16  mov r8,r29
ram:0008eb18  zxb r29
ram:0008eb1a  mov r9,r28
ram:0008eb1c  zxb r28
ram:0008eb1e  jarl 0x000392aa,lp
ram:0008eb22  cmp r0,r10
ram:0008eb24  bne 0x0008eb2c
ram:0008eb26  andi 0xf7,r29,r29
ram:0008eb2a  zxb r29
ram:0008eb2c  LAB_ram_0008eb2c: st.b r29,0x6[sp]
ram:0008eb30  ld.bu 0x58[r26],r17
ram:0008eb34  st.b r17,0x1[sp]
ram:0008eb38  st.b r27,0x4[sp]
ram:0008eb3c  st.b r28,0x3[sp]
ram:0008eb40  mov r28,r16
ram:0008eb42  cmp r0,r16
ram:0008eb44  be 0x0008eb4c
ram:0008eb46  movea 0x12,r0,r10
ram:0008eb4a  br 0x0008eb50
ram:0008eb4c  LAB_ram_0008eb4c: movea 0x10,r0,r10
ram:0008eb50  LAB_ram_0008eb50: st.b r10,0x2[sp]
ram:0008eb54  st.b r0,0x5[sp]
ram:0008eb58  movea 0x46,r0,r15
ram:0008eb5c  st.b r15,0x0[sp]
ram:0008eb60  st.b r0,0x7[sp]
ram:0008eb64  movea 0x0,sp,r7
ram:0008eb68  movea 0x77,r0,r6
ram:0008eb6c  mov 0x8,r8
ram:0008eb6e  jarl 0x00039aae,lp
ram:0008eb72  ld.w 0x18[sp],lp
ram:0008eb76  ld.w 0x8[sp],r29
ram:0008eb7a  ld.w 0xc[sp],r28
ram:0008eb7e  ld.w 0x10[sp],r27
ram:0008eb82  ld.w 0x14[sp],r26
ram:0008eb86  addi 0x1c,sp,sp
ram:0008eb8a  jmp [lp]
*/
