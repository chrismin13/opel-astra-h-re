// FUN_ram_0006ae52 @ ram:0006ae52  (576 bytes)

void FUN_ram_0006ae52(uint param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = param_1 & 0xffff;
  param_2 = param_2 & 0xffff;
  uVar6 = 0;
  iVar3 = param_2 - 1;
  iVar2 = param_2 + 0x1f;
  uVar4 = uVar1 - (param_1 & 0x1f);
  while (uVar7 = uVar4 & 0xffff, uVar7 < uVar1) {
    if ((uVar4 & 1) == 0) {
      uVar4 = (uint)(byte)(&DAT_ram_03ffa174)[uVar7] << 8;
    }
    else {
      uVar4 = (uint)(byte)(&DAT_ram_03ffa174)[uVar7];
    }
    uVar6 = uVar6 + uVar4 & 0xffff;
    uVar4 = uVar7 + 1;
  }
  for (; uVar1 < param_2; uVar1 = uVar1 + 1 & 0xffff) {
    puVar5 = param_3;
    if ((uVar1 & 0x1f) == 0x1e) {
      FUN_ram_0006b3aa(uVar1,uVar6 & 0xff);
    }
    else if ((uVar1 & 0x1f) == 0x1f) {
      FUN_ram_0006b3aa(uVar1,(int)uVar6 >> 8);
      FUN_ram_0006b40e(uVar1 >> 5,1);
      uVar6 = 0;
    }
    else if ((uVar1 & 1) == 0) {
      puVar5 = param_3 + 1;
      FUN_ram_0006b3aa(uVar1,*param_3);
      uVar6 = uVar6 + (uint)(byte)(&DAT_ram_03ffa174)[uVar1] * 0x100 & 0xffff;
    }
    else {
      puVar5 = param_3 + 1;
      FUN_ram_0006b3aa(uVar1,*param_3);
      uVar6 = uVar6 + (byte)(&DAT_ram_03ffa174)[uVar1] & 0xffff;
    }
    param_3 = puVar5;
  }
  for (; param_2 < (iVar2 - (iVar3 - (iVar3 + (iVar3 >> 0x1f & 0x1fU) & 0xffffffe0)) & 0xffff);
      param_2 = param_2 + 1 & 0xffff) {
    if ((param_2 & 0x1f) == 0x1e) {
      FUN_ram_0006b3aa(param_2,uVar6 & 0xff);
    }
    else if ((param_2 & 0x1f) == 0x1f) {
      FUN_ram_0006b3aa(param_2,(int)uVar6 >> 8);
      FUN_ram_0006b40e(param_2 >> 5,1);
      uVar6 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar6 = uVar6 + (uint)(byte)(&DAT_ram_03ffa174)[param_2] * 0x100 & 0xffff;
    }
    else {
      uVar6 = uVar6 + (byte)(&DAT_ram_03ffa174)[param_2] & 0xffff;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006ae52  addi -0x18,sp,sp
ram:0006ae56  st.w lp,0x14[sp]
ram:0006ae5a  st.w r25,0x10[sp]
ram:0006ae5e  st.w r26,0xc[sp]
ram:0006ae62  st.w r27,0x8[sp]
ram:0006ae66  st.w r28,0x4[sp]
ram:0006ae6a  st.w r29,0x0[sp]
ram:0006ae6e  zxh r6
ram:0006ae70  mov r7,r26
ram:0006ae72  zxh r26
ram:0006ae74  mov r8,r27
ram:0006ae76  mov 0x0,r28
ram:0006ae78  mov r6,r17
ram:0006ae7a  andi 0x1f,r6,r16
ram:0006ae7e  mov r16,r15
ram:0006ae80  mov r17,r14
ram:0006ae82  sub r15,r14
ram:0006ae84  mov r14,r13
ram:0006ae86  zxh r13
ram:0006ae88  mov r13,r9
ram:0006ae8a  mov r26,r12
ram:0006ae8c  addi -0x1,r12,r12
ram:0006ae90  mov r26,r11
ram:0006ae92  addi 0x1f,r11,r10
ram:0006ae96  mov r12,r17
ram:0006ae98  sar 0x1f,r17
ram:0006ae9a  andi 0x1f,r17,r16
ram:0006ae9e  mov r12,r15
ram:0006aea0  add r16,r15
ram:0006aea2  movea -0x20,r0,r13
ram:0006aea6  mov r15,r14
ram:0006aea8  and r13,r14
ram:0006aeaa  sub r14,r12
ram:0006aeac  mov r10,r11
ram:0006aeae  sub r12,r11
ram:0006aeb0  mov r11,r17
ram:0006aeb2  zxh r17
ram:0006aeb4  mov r17,r25
ram:0006aeb6  mov r9,r29
ram:0006aeb8  br 0x0006aef4
ram:0006aeba  LAB_ram_0006aeba: andi 0x1,r29,r16
ram:0006aebe  mov r16,r15
ram:0006aec0  cmp r0,r15
ram:0006aec2  be 0x0006aeda
ram:0006aec4  mov 0x3ffa174,r13
ram:0006aeca  mov r29,r14
ram:0006aecc  add r13,r14
ram:0006aece  ld.bu 0x0[r14],r12
ram:0006aed2  mov r12,r11
ram:0006aed4  add r11,r28
ram:0006aed6  zxh r28
ram:0006aed8  br 0x0006aef0
ram:0006aeda  LAB_ram_0006aeda: mov 0x3ffa174,r17
ram:0006aee0  mov r29,r10
ram:0006aee2  add r17,r10
ram:0006aee4  ld.bu 0x0[r10],r16
ram:0006aee8  mov r16,r15
ram:0006aeea  shl 0x8,r15
ram:0006aeec  add r15,r28
ram:0006aeee  zxh r28
ram:0006aef0  LAB_ram_0006aef0: add 0x1,r29
ram:0006aef2  zxh r29
ram:0006aef4  LAB_ram_0006aef4: mov r29,r14
ram:0006aef6  mov r6,r13
ram:0006aef8  cmp r13,r14
ram:0006aefa  bc 0x0006aeba
ram:0006aefc  mov r6,r29
ram:0006aefe  br 0x0006afc4
ram:0006af00  LAB_ram_0006af00: andi 0x1f,r29,r12
ram:0006af04  mov r12,r11
ram:0006af06  addi -0x1e,r11,r0
ram:0006af0a  bne 0x0006af24
ram:0006af0c  mov r29,r10
ram:0006af0e  mov r10,r6
ram:0006af10  mov r28,r17
ram:0006af12  andi 0xff,r17,r16
ram:0006af16  mov r16,r15
ram:0006af18  zxb r15
ram:0006af1a  mov r15,r14
ram:0006af1c  mov r14,r7
ram:0006af1e  jarl 0x0006b3aa,lp
ram:0006af22  br 0x0006afc0
ram:0006af24  LAB_ram_0006af24: andi 0x1f,r29,r13
ram:0006af28  mov r13,r12
ram:0006af2a  addi -0x1f,r12,r0
ram:0006af2e  bne 0x0006af62
ram:0006af30  mov r29,r11
ram:0006af32  mov r11,r6
ram:0006af34  mov r28,r10
ram:0006af36  mov r10,r17
ram:0006af38  sar 0x8,r17
ram:0006af3a  andi 0xff,r17,r16
ram:0006af3e  mov r16,r15
ram:0006af40  zxb r15
ram:0006af42  mov r15,r14
ram:0006af44  mov r14,r7
ram:0006af46  jarl 0x0006b3aa,lp
ram:0006af4a  mov r29,r13
ram:0006af4c  shr 0x5,r13
ram:0006af4e  mov r13,r12
ram:0006af50  mov r12,r11
ram:0006af52  zxh r11
ram:0006af54  mov r11,r10
ram:0006af56  mov r10,r6
ram:0006af58  mov 0x1,r7
ram:0006af5a  jarl 0x0006b40e,lp
ram:0006af5e  mov 0x0,r28
ram:0006af60  br 0x0006afc0
ram:0006af62  LAB_ram_0006af62: andi 0x1,r29,r17
ram:0006af66  mov r17,r16
ram:0006af68  cmp r0,r16
ram:0006af6a  be 0x0006af96
ram:0006af6c  mov r29,r15
ram:0006af6e  mov r15,r6
ram:0006af70  add 0x1,r27
ram:0006af72  addi -0x1,r27,r14
ram:0006af76  ld.bu 0x0[r14],r13
ram:0006af7a  mov r13,r7
ram:0006af7c  jarl 0x0006b3aa,lp
ram:0006af80  mov 0x3ffa174,r11
ram:0006af86  mov r29,r12
ram:0006af88  add r11,r12
ram:0006af8a  ld.bu 0x0[r12],r10
ram:0006af8e  mov r10,r17
ram:0006af90  add r17,r28
ram:0006af92  zxh r28
ram:0006af94  br 0x0006afc0
ram:0006af96  LAB_ram_0006af96: mov r29,r16
ram:0006af98  mov r16,r6
ram:0006af9a  add 0x1,r27
ram:0006af9c  addi -0x1,r27,r15
ram:0006afa0  ld.bu 0x0[r15],r14
ram:0006afa4  mov r14,r7
ram:0006afa6  jarl 0x0006b3aa,lp
ram:0006afaa  mov 0x3ffa174,r12
ram:0006afb0  mov r29,r13
ram:0006afb2  add r12,r13
ram:0006afb4  ld.bu 0x0[r13],r11
ram:0006afb8  mov r11,r10
ram:0006afba  shl 0x8,r10
ram:0006afbc  add r10,r28
ram:0006afbe  zxh r28
ram:0006afc0  LAB_ram_0006afc0: add 0x1,r29
ram:0006afc2  zxh r29
ram:0006afc4  LAB_ram_0006afc4: mov r29,r17
ram:0006afc6  mov r26,r16
ram:0006afc8  cmp r16,r17
ram:0006afca  bc 0x0006af00
ram:0006afcc  mov r26,r29
ram:0006afce  br 0x0006b06c
ram:0006afd0  LAB_ram_0006afd0: andi 0x1f,r29,r15
ram:0006afd4  mov r15,r14
ram:0006afd6  addi -0x1e,r14,r0
ram:0006afda  bne 0x0006aff4
ram:0006afdc  mov r29,r13
ram:0006afde  mov r13,r6
ram:0006afe0  mov r28,r12
ram:0006afe2  andi 0xff,r12,r11
ram:0006afe6  mov r11,r10
ram:0006afe8  zxb r10
ram:0006afea  mov r10,r17
ram:0006afec  mov r17,r7
ram:0006afee  jarl 0x0006b3aa,lp
ram:0006aff2  br 0x0006b068
ram:0006aff4  LAB_ram_0006aff4: andi 0x1f,r29,r16
ram:0006aff8  mov r16,r15
ram:0006affa  addi -0x1f,r15,r0
ram:0006affe  bne 0x0006b032
ram:0006b000  mov r29,r14
ram:0006b002  mov r14,r6
ram:0006b004  mov r28,r13
ram:0006b006  mov r13,r12
ram:0006b008  sar 0x8,r12
ram:0006b00a  andi 0xff,r12,r11
ram:0006b00e  mov r11,r10
ram:0006b010  zxb r10
ram:0006b012  mov r10,r17
ram:0006b014  mov r17,r7
ram:0006b016  jarl 0x0006b3aa,lp
ram:0006b01a  mov r29,r16
ram:0006b01c  shr 0x5,r16
ram:0006b01e  mov r16,r15
ram:0006b020  mov r15,r14
ram:0006b022  zxh r14
ram:0006b024  mov r14,r13
ram:0006b026  mov r13,r6
ram:0006b028  mov 0x1,r7
ram:0006b02a  jarl 0x0006b40e,lp
ram:0006b02e  mov 0x0,r28
ram:0006b030  br 0x0006b068
ram:0006b032  LAB_ram_0006b032: andi 0x1,r29,r12
ram:0006b036  mov r12,r11
ram:0006b038  cmp r0,r11
ram:0006b03a  be 0x0006b052
ram:0006b03c  mov 0x3ffa174,r17
ram:0006b042  mov r29,r10
ram:0006b044  add r17,r10
ram:0006b046  ld.bu 0x0[r10],r16
ram:0006b04a  mov r16,r15
ram:0006b04c  add r15,r28
ram:0006b04e  zxh r28
ram:0006b050  br 0x0006b068
ram:0006b052  LAB_ram_0006b052: mov 0x3ffa174,r13
ram:0006b058  mov r29,r14
ram:0006b05a  add r13,r14
ram:0006b05c  ld.bu 0x0[r14],r12
ram:0006b060  mov r12,r11
ram:0006b062  shl 0x8,r11
ram:0006b064  add r11,r28
ram:0006b066  zxh r28
ram:0006b068  LAB_ram_0006b068: add 0x1,r29
ram:0006b06a  zxh r29
ram:0006b06c  LAB_ram_0006b06c: mov r29,r10
ram:0006b06e  mov r25,r17
ram:0006b070  cmp r17,r10
ram:0006b072  bc 0x0006afd0
ram:0006b074  ld.w 0x14[sp],lp
ram:0006b078  ld.w 0x0[sp],r29
ram:0006b07c  ld.w 0x4[sp],r28
ram:0006b080  ld.w 0x8[sp],r27
ram:0006b084  ld.w 0xc[sp],r26
ram:0006b088  ld.w 0x10[sp],r25
ram:0006b08c  addi 0x18,sp,sp
ram:0006b090  jmp [lp]
*/
