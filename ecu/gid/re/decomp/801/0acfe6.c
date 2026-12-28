// FUN_ram_000acfe6 @ ram:000acfe6  (208 bytes)

void FUN_ram_000acfe6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 in_r10;
  undefined4 in_r11;
  undefined4 in_r12;
  undefined4 in_r13;
  undefined4 in_r14;
  undefined4 in_r15;
  undefined4 in_r16;
  undefined4 in_r17;
  undefined4 in_r18;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_ep;
  undefined4 in_EIPC;
  undefined4 in_EIPSW;
  undefined4 in_ECR;
  undefined4 in_CTPC;
  undefined4 in_CTPSW;
  
  cVar1 = DAT_ram_01046262;
  DAT_ram_01046262 = DAT_ram_01046262 + '\x01';
  DAT_ram_01046c86 = DAT_ram_01046262;
  puVar2 = (undefined1 *)register0x0000000c;
  if (cVar1 == '\0') {
    puVar2 = (undefined1 *)0x3ff830c;
    DAT_ram_03ff8300 = (undefined1 *)register0x0000000c;
  }
  *(undefined4 *)(puVar2 + -0x10) = in_r18;
  *(undefined4 *)(puVar2 + -0x14) = in_r17;
  *(undefined4 *)(puVar2 + -0x18) = in_r16;
  *(undefined4 *)(puVar2 + -0x1c) = in_r15;
  *(undefined4 *)(puVar2 + -0x20) = in_r14;
  *(undefined4 *)(puVar2 + -0x24) = in_r13;
  *(undefined4 *)(puVar2 + -0x28) = in_r12;
  *(undefined4 *)(puVar2 + -0x2c) = in_r11;
  *(undefined4 *)(puVar2 + -0x30) = in_r10;
  *(undefined4 *)(puVar2 + -0x34) = param_4;
  *(undefined4 *)(puVar2 + -0x38) = param_3;
  *(undefined4 *)(puVar2 + -0x3c) = param_2;
  *(undefined4 *)(puVar2 + -0x40) = param_1;
  *(undefined4 *)(puVar2 + -0x44) = in_EIPC;
  *(undefined4 *)(puVar2 + -0x48) = in_EIPSW;
  *(undefined4 *)(puVar2 + -0x4c) = in_CTPC;
  *(undefined4 *)(puVar2 + -0x50) = in_CTPSW;
  *(undefined4 *)(puVar2 + -0x54) = unaff_r20;
  *(undefined4 *)(puVar2 + -0x58) = unaff_r21;
  *(undefined4 *)(puVar2 + -0x5c) = unaff_r22;
  *(undefined4 *)(puVar2 + -0x60) = unaff_r23;
  *(undefined4 *)(puVar2 + -100) = unaff_r24;
  *(undefined4 *)(puVar2 + -0x68) = unaff_r25;
  *(undefined4 *)(puVar2 + -0x6c) = unaff_r26;
  *(undefined4 *)(puVar2 + -0x70) = unaff_r27;
  *(undefined4 *)(puVar2 + -0x74) = unaff_r28;
  *(undefined4 *)(puVar2 + -0x78) = unaff_r29;
  *(undefined4 *)(puVar2 + -0x7c) = unaff_ep;
  DAT_ram_01045e38 = in_ECR;
  return;
}


/* ---- disassembly ----
ram:000acfe6  st.w r1,-0x8[sp]
ram:000acfea  st.w r19,-0xc[sp]
ram:000acfee  st.w r18,-0x10[sp]
ram:000acff2  mov 0x1046262,r18
ram:000acff8  ld.b 0x0[r18],r19
ram:000acffc  add 0x1,r19
ram:000acffe  st.b r19,0x0[r18]
ram:000ad002  mov 0x1046c86,r18
ram:000ad008  st.b r19,0x0[r18]
ram:000ad00c  ld.w -0x10[sp],r18
ram:000ad010  add -0x1,r19
ram:000ad012  cmp r0,r19
ram:000ad014  bne 0x000ad022
ram:000ad016  mov 0x3ff830c,r19
ram:000ad01c  st.w sp,-0xc[r19]
ram:000ad020  mov r19,sp
ram:000ad022  LAB_ram_000ad022: st.w r18,-0x10[sp]
ram:000ad026  st.w r17,-0x14[sp]
ram:000ad02a  st.w r16,-0x18[sp]
ram:000ad02e  st.w r15,-0x1c[sp]
ram:000ad032  st.w r14,-0x20[sp]
ram:000ad036  st.w r13,-0x24[sp]
ram:000ad03a  st.w r12,-0x28[sp]
ram:000ad03e  st.w r11,-0x2c[sp]
ram:000ad042  st.w r10,-0x30[sp]
ram:000ad046  st.w r9,-0x34[sp]
ram:000ad04a  st.w r8,-0x38[sp]
ram:000ad04e  st.w r7,-0x3c[sp]
ram:000ad052  st.w r6,-0x40[sp]
ram:000ad056  stsr EIPC,r19
ram:000ad05a  st.w r19,-0x44[sp]
ram:000ad05e  stsr EIPSW,r19
ram:000ad062  st.w r19,-0x48[sp]
ram:000ad066  stsr CTPC,r19
ram:000ad06a  st.w r19,-0x4c[sp]
ram:000ad06e  stsr CTPSW,r19
ram:000ad072  st.w r19,-0x50[sp]
ram:000ad076  st.w r20,-0x54[sp]
ram:000ad07a  st.w r21,-0x58[sp]
ram:000ad07e  st.w r22,-0x5c[sp]
ram:000ad082  st.w r23,-0x60[sp]
ram:000ad086  st.w r24,-0x64[sp]
ram:000ad08a  st.w r25,-0x68[sp]
ram:000ad08e  st.w r26,-0x6c[sp]
ram:000ad092  st.w r27,-0x70[sp]
ram:000ad096  st.w r28,-0x74[sp]
ram:000ad09a  st.w r29,-0x78[sp]
ram:000ad09e  st.w ep,-0x7c[sp]
ram:000ad0a2  stsr ECR,r19
ram:000ad0a6  mov 0x1045e38,r18
ram:000ad0ac  st.w r19,0x0[r18]
ram:000ad0b0  addi -0x7c,sp,sp
ram:000ad0b4  jmp [lp]
*/
