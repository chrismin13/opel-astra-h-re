// FUN_ram_000aa23a @ ram:000aa23a  (208 bytes)

void FUN_ram_000aa23a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  cVar1 = DAT_ram_010d4b4a;
  DAT_ram_010d4b4a = DAT_ram_010d4b4a + '\x01';
  DAT_ram_010d556e = DAT_ram_010d4b4a;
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
  DAT_ram_010d4720 = in_ECR;
  return;
}


/* ---- disassembly ----
ram:000aa23a  st.w r1,-0x8[sp]
ram:000aa23e  st.w r19,-0xc[sp]
ram:000aa242  st.w r18,-0x10[sp]
ram:000aa246  mov 0x10d4b4a,r18
ram:000aa24c  ld.b 0x0[r18],r19
ram:000aa250  add 0x1,r19
ram:000aa252  st.b r19,0x0[r18]
ram:000aa256  mov 0x10d556e,r18
ram:000aa25c  st.b r19,0x0[r18]
ram:000aa260  ld.w -0x10[sp],r18
ram:000aa264  add -0x1,r19
ram:000aa266  cmp r0,r19
ram:000aa268  bne 0x000aa276
ram:000aa26a  mov 0x3ff830c,r19
ram:000aa270  st.w sp,-0xc[r19]
ram:000aa274  mov r19,sp
ram:000aa276  LAB_ram_000aa276: st.w r18,-0x10[sp]
ram:000aa27a  st.w r17,-0x14[sp]
ram:000aa27e  st.w r16,-0x18[sp]
ram:000aa282  st.w r15,-0x1c[sp]
ram:000aa286  st.w r14,-0x20[sp]
ram:000aa28a  st.w r13,-0x24[sp]
ram:000aa28e  st.w r12,-0x28[sp]
ram:000aa292  st.w r11,-0x2c[sp]
ram:000aa296  st.w r10,-0x30[sp]
ram:000aa29a  st.w r9,-0x34[sp]
ram:000aa29e  st.w r8,-0x38[sp]
ram:000aa2a2  st.w r7,-0x3c[sp]
ram:000aa2a6  st.w r6,-0x40[sp]
ram:000aa2aa  stsr EIPC,r19
ram:000aa2ae  st.w r19,-0x44[sp]
ram:000aa2b2  stsr EIPSW,r19
ram:000aa2b6  st.w r19,-0x48[sp]
ram:000aa2ba  stsr CTPC,r19
ram:000aa2be  st.w r19,-0x4c[sp]
ram:000aa2c2  stsr CTPSW,r19
ram:000aa2c6  st.w r19,-0x50[sp]
ram:000aa2ca  st.w r20,-0x54[sp]
ram:000aa2ce  st.w r21,-0x58[sp]
ram:000aa2d2  st.w r22,-0x5c[sp]
ram:000aa2d6  st.w r23,-0x60[sp]
ram:000aa2da  st.w r24,-0x64[sp]
ram:000aa2de  st.w r25,-0x68[sp]
ram:000aa2e2  st.w r26,-0x6c[sp]
ram:000aa2e6  st.w r27,-0x70[sp]
ram:000aa2ea  st.w r28,-0x74[sp]
ram:000aa2ee  st.w r29,-0x78[sp]
ram:000aa2f2  st.w ep,-0x7c[sp]
ram:000aa2f6  stsr ECR,r19
ram:000aa2fa  mov 0x10d4720,r18
ram:000aa300  st.w r19,0x0[r18]
ram:000aa304  addi -0x7c,sp,sp
ram:000aa308  jmp [lp]
*/
