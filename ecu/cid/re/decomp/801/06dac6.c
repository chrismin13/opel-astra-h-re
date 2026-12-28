// FuRuCom_RequestBuffer @ ram:0006dac6  (206 bytes)

/* Allocates a buffer for a unit and answers with BUFFER_RESPONSE (0x4B Main, 0x42 BC, 0x43
   Settings) */

undefined4 FuRuCom_RequestBuffer(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  
  iVar2 = 0;
  local_10 = FuRuCom_AllocBuffer((short)param_1[1]);
  if (local_10 == 0) {
    FuRuCom_LogOutOfBuffers();
  }
  else {
    *(undefined4 *)(local_10 + 0xc) = 0x18;
    *(undefined4 *)(local_10 + 0x10) = DAT_ram_010d48d4;
  }
  if (*param_1 == 0xc) {
    iVar2 = cs_post_message(0x4b,&local_10,4);
  }
  else if (*param_1 == 4) {
    iVar2 = cs_post_message(0x42,&local_10,4);
  }
  else if (*param_1 == 0xd) {
    iVar2 = cs_post_message(0x43,&local_10,4);
  }
  else {
    FuRuCom_ResetBuffer(local_10);
  }
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006dac6  add -0x10,sp
ram:0006dac8  st.w lp,0xc[sp]
ram:0006dacc  st.w r28,0x8[sp]
ram:0006dad0  st.w r29,0x4[sp]
ram:0006dad4  mov r6,r28
ram:0006dad6  mov 0x0,r29
ram:0006dad8  mov 0x2,r11
ram:0006dada  ld.hu 0x4[r28],r17
ram:0006dade  mov r17,r6
ram:0006dae0  jarl 0x0006d37a,lp
ram:0006dae4  st.w r10,0x0[sp]
ram:0006dae8  ld.w 0x0[sp],r16
ram:0006daec  cmp r0,r16
ram:0006daee  bne 0x0006daf6
ram:0006daf0  jarl 0x0006d1b8,lp
ram:0006daf4  br 0x0006db12
ram:0006daf6  LAB_ram_0006daf6: ld.w 0x0[sp],r15
ram:0006dafa  movea 0x18,r0,r14
ram:0006dafe  st.w r14,0xc[r15]
ram:0006db02  ld.w 0x0[sp],r13
ram:0006db06  movhi 0x10d,r0,r12
ram:0006db0a  ld.w 0x48d4[r12],r12
ram:0006db0e  st.w r12,0x10[r13]
ram:0006db12  LAB_ram_0006db12: ld.w 0x0[r28],r11
ram:0006db16  cmp 0xc,r11
ram:0006db18  bne 0x0006db2e
ram:0006db1a  movea 0x0,sp,r7
ram:0006db1e  movea 0x4b,r0,r6
ram:0006db22  mov 0x4,r8
ram:0006db24  jarl 0x00039c00,lp
ram:0006db28  mov r10,r11
ram:0006db2a  mov r11,r29
ram:0006db2c  br 0x0006db6e
ram:0006db2e  LAB_ram_0006db2e: ld.w 0x0[r28],r10
ram:0006db32  cmp 0x4,r10
ram:0006db34  bne 0x0006db4a
ram:0006db36  movea 0x0,sp,r7
ram:0006db3a  movea 0x42,r0,r6
ram:0006db3e  mov 0x4,r8
ram:0006db40  jarl 0x00039c00,lp
ram:0006db44  mov r10,r11
ram:0006db46  mov r11,r29
ram:0006db48  br 0x0006db6e
ram:0006db4a  LAB_ram_0006db4a: ld.w 0x0[r28],r17
ram:0006db4e  cmp 0xd,r17
ram:0006db50  bne 0x0006db66
ram:0006db52  movea 0x0,sp,r7
ram:0006db56  movea 0x43,r0,r6
ram:0006db5a  mov 0x4,r8
ram:0006db5c  jarl 0x00039c00,lp
ram:0006db60  mov r10,r11
ram:0006db62  mov r11,r29
ram:0006db64  br 0x0006db6e
ram:0006db66  LAB_ram_0006db66: ld.w 0x0[sp],r6
ram:0006db6a  jarl 0x0006d13e,lp
ram:0006db6e  LAB_ram_0006db6e: mov r29,r16
ram:0006db70  cmp r0,r16
ram:0006db72  be 0x0006db78
ram:0006db74  mov 0x0,r11
ram:0006db76  br 0x0006db7a
ram:0006db78  LAB_ram_0006db78: mov 0x2,r11
ram:0006db7a  LAB_ram_0006db7a: mov r11,r15
ram:0006db7c  mov r15,r11
ram:0006db7e  zxb r11
ram:0006db80  mov r11,r10
ram:0006db82  ld.w 0xc[sp],lp
ram:0006db86  ld.w 0x4[sp],r29
ram:0006db8a  ld.w 0x8[sp],r28
ram:0006db8e  addi 0x10,sp,sp
ram:0006db92  jmp [lp]
*/
