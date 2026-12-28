// FUN_ram_0008f93e @ ram:0008f93e  (148 bytes)

void FUN_ram_0008f93e(int param_1,undefined1 param_2,byte param_3,char param_4)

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
  
  iVar1 = FUN_ram_00039cee();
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
  cs_post_message(0x77,&local_1c,8);
  return;
}


/* ---- disassembly ----
ram:0008f93e  addi -0x1c,sp,sp
ram:0008f942  st.w lp,0x18[sp]
ram:0008f946  st.w r26,0x14[sp]
ram:0008f94a  st.w r27,0x10[sp]
ram:0008f94e  st.w r28,0xc[sp]
ram:0008f952  st.w r29,0x8[sp]
ram:0008f956  mov r6,r26
ram:0008f958  mov r7,r27
ram:0008f95a  zxb r27
ram:0008f95c  mov r8,r29
ram:0008f95e  zxb r29
ram:0008f960  mov r9,r28
ram:0008f962  zxb r28
ram:0008f964  jarl 0x00039cee,lp
ram:0008f968  cmp r0,r10
ram:0008f96a  bne 0x0008f972
ram:0008f96c  andi 0xf7,r29,r29
ram:0008f970  zxb r29
ram:0008f972  LAB_ram_0008f972: st.b r29,0x6[sp]
ram:0008f976  ld.bu 0x58[r26],r17
ram:0008f97a  st.b r17,0x1[sp]
ram:0008f97e  st.b r27,0x4[sp]
ram:0008f982  st.b r28,0x3[sp]
ram:0008f986  mov r28,r16
ram:0008f988  cmp r0,r16
ram:0008f98a  be 0x0008f992
ram:0008f98c  movea 0x12,r0,r10
ram:0008f990  br 0x0008f996
ram:0008f992  LAB_ram_0008f992: movea 0x10,r0,r10
ram:0008f996  LAB_ram_0008f996: st.b r10,0x2[sp]
ram:0008f99a  st.b r0,0x5[sp]
ram:0008f99e  movea 0x46,r0,r15
ram:0008f9a2  st.b r15,0x0[sp]
ram:0008f9a6  st.b r0,0x7[sp]
ram:0008f9aa  movea 0x0,sp,r7
ram:0008f9ae  movea 0x77,r0,r6
ram:0008f9b2  mov 0x8,r8
ram:0008f9b4  jarl 0x0003a4e6,lp
ram:0008f9b8  ld.w 0x18[sp],lp
ram:0008f9bc  ld.w 0x8[sp],r29
ram:0008f9c0  ld.w 0xc[sp],r28
ram:0008f9c4  ld.w 0x10[sp],r27
ram:0008f9c8  ld.w 0x14[sp],r26
ram:0008f9cc  addi 0x1c,sp,sp
ram:0008f9d0  jmp [lp]
*/
