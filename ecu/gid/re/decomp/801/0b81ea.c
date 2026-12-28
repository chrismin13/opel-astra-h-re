// FUN_ram_000b81ea @ ram:000b81ea  (150 bytes)

void FUN_ram_000b81ea(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uVar1 = FUN_ram_000b83d8(4);
  param_3 = param_3 + DAT_ram_01045e0c;
  param_1 = param_1 + DAT_ram_01045e0c;
  local_20 = (undefined2)param_1;
  uStack_1c = (undefined2)param_3;
  param_2 = param_2 + DAT_ram_01045e10;
  uStack_1e = (undefined2)param_2;
  param_4 = param_4 + DAT_ram_01045e10;
  uStack_1a = (undefined2)param_4;
  iVar2 = FUN_ram_000ba4ca(&local_20);
  while (iVar2 != 0) {
    FUN_ram_000b8408(param_1,param_2,param_3,param_4);
    iVar2 = FUN_ram_000ba470();
  }
  FUN_ram_000b83d8(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b81ea  addi -0x20,sp,sp
ram:000b81ee  st.w lp,0x1c[sp]
ram:000b81f2  st.w r25,0x18[sp]
ram:000b81f6  st.w r28,0xc[sp]
ram:000b81fa  mov r7,r28
ram:000b81fc  st.w r27,0x10[sp]
ram:000b8200  mov r8,r27
ram:000b8202  st.w r26,0x14[sp]
ram:000b8206  mov r9,r26
ram:000b8208  st.w r29,0x8[sp]
ram:000b820c  mov r6,r29
ram:000b820e  mov 0x4,r6
ram:000b8210  jarl 0x000b83d8,lp
ram:000b8214  mov r10,r25
ram:000b8216  movhi 0x104,r0,r10
ram:000b821a  ld.w 0x5e0c[r10],r10
ram:000b821e  movhi 0x104,r0,r11
ram:000b8222  ld.w 0x5e10[r11],r11
ram:000b8226  mov sp,r6
ram:000b8228  add r10,r27
ram:000b822a  add r10,r29
ram:000b822c  st.h r29,0x0[sp]
ram:000b8230  st.h r27,0x4[sp]
ram:000b8234  add r11,r28
ram:000b8236  st.h r28,0x2[sp]
ram:000b823a  add r11,r26
ram:000b823c  st.h r26,0x6[sp]
ram:000b8240  jarl 0x000ba4ca,lp
ram:000b8244  cmp r0,r10
ram:000b8246  be 0x000b825c
ram:000b8248  LAB_ram_000b8248: mov r29,r6
ram:000b824a  mov r28,r7
ram:000b824c  mov r27,r8
ram:000b824e  mov r26,r9
ram:000b8250  jarl 0x000b8408,lp
ram:000b8254  jarl 0x000ba470,lp
ram:000b8258  cmp r0,r10
ram:000b825a  bne 0x000b8248
ram:000b825c  LAB_ram_000b825c: mov r25,r6
ram:000b825e  jarl 0x000b83d8,lp
ram:000b8262  ld.w 0x18[sp],r25
ram:000b8266  ld.w 0x14[sp],r26
ram:000b826a  ld.w 0x10[sp],r27
ram:000b826e  ld.w 0xc[sp],r28
ram:000b8272  ld.w 0x8[sp],r29
ram:000b8276  ld.w 0x1c[sp],lp
ram:000b827a  addi 0x20,sp,sp
ram:000b827e  jmp [lp]
*/
