// FUN_ram_0006aed2 @ ram:0006aed2  (576 bytes)

void FUN_ram_0006aed2(uint param_1,uint param_2,undefined1 *param_3)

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
      FUN_ram_0006b42a(uVar1,uVar6 & 0xff);
    }
    else if ((uVar1 & 0x1f) == 0x1f) {
      FUN_ram_0006b42a(uVar1,(int)uVar6 >> 8);
      FUN_ram_0006b48e(uVar1 >> 5,1);
      uVar6 = 0;
    }
    else if ((uVar1 & 1) == 0) {
      puVar5 = param_3 + 1;
      FUN_ram_0006b42a(uVar1,*param_3);
      uVar6 = uVar6 + (uint)(byte)(&DAT_ram_03ffa174)[uVar1] * 0x100 & 0xffff;
    }
    else {
      puVar5 = param_3 + 1;
      FUN_ram_0006b42a(uVar1,*param_3);
      uVar6 = uVar6 + (byte)(&DAT_ram_03ffa174)[uVar1] & 0xffff;
    }
    param_3 = puVar5;
  }
  for (; param_2 < (iVar2 - (iVar3 - (iVar3 + (iVar3 >> 0x1f & 0x1fU) & 0xffffffe0)) & 0xffff);
      param_2 = param_2 + 1 & 0xffff) {
    if ((param_2 & 0x1f) == 0x1e) {
      FUN_ram_0006b42a(param_2,uVar6 & 0xff);
    }
    else if ((param_2 & 0x1f) == 0x1f) {
      FUN_ram_0006b42a(param_2,(int)uVar6 >> 8);
      FUN_ram_0006b48e(param_2 >> 5,1);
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
ram:0006aed2  addi -0x18,sp,sp
ram:0006aed6  st.w lp,0x14[sp]
ram:0006aeda  st.w r25,0x10[sp]
ram:0006aede  st.w r26,0xc[sp]
ram:0006aee2  st.w r27,0x8[sp]
ram:0006aee6  st.w r28,0x4[sp]
ram:0006aeea  st.w r29,0x0[sp]
ram:0006aeee  zxh r6
ram:0006aef0  mov r7,r26
ram:0006aef2  zxh r26
ram:0006aef4  mov r8,r27
ram:0006aef6  mov 0x0,r28
ram:0006aef8  mov r6,r17
ram:0006aefa  andi 0x1f,r6,r16
ram:0006aefe  mov r16,r15
ram:0006af00  mov r17,r14
ram:0006af02  sub r15,r14
ram:0006af04  mov r14,r13
ram:0006af06  zxh r13
ram:0006af08  mov r13,r9
ram:0006af0a  mov r26,r12
ram:0006af0c  addi -0x1,r12,r12
ram:0006af10  mov r26,r11
ram:0006af12  addi 0x1f,r11,r10
ram:0006af16  mov r12,r17
ram:0006af18  sar 0x1f,r17
ram:0006af1a  andi 0x1f,r17,r16
ram:0006af1e  mov r12,r15
ram:0006af20  add r16,r15
ram:0006af22  movea -0x20,r0,r13
ram:0006af26  mov r15,r14
ram:0006af28  and r13,r14
ram:0006af2a  sub r14,r12
ram:0006af2c  mov r10,r11
ram:0006af2e  sub r12,r11
ram:0006af30  mov r11,r17
ram:0006af32  zxh r17
ram:0006af34  mov r17,r25
ram:0006af36  mov r9,r29
ram:0006af38  br 0x0006af74
ram:0006af3a  LAB_ram_0006af3a: andi 0x1,r29,r16
ram:0006af3e  mov r16,r15
ram:0006af40  cmp r0,r15
ram:0006af42  be 0x0006af5a
ram:0006af44  mov 0x3ffa174,r13
ram:0006af4a  mov r29,r14
ram:0006af4c  add r13,r14
ram:0006af4e  ld.bu 0x0[r14],r12
ram:0006af52  mov r12,r11
ram:0006af54  add r11,r28
ram:0006af56  zxh r28
ram:0006af58  br 0x0006af70
ram:0006af5a  LAB_ram_0006af5a: mov 0x3ffa174,r17
ram:0006af60  mov r29,r10
ram:0006af62  add r17,r10
ram:0006af64  ld.bu 0x0[r10],r16
ram:0006af68  mov r16,r15
ram:0006af6a  shl 0x8,r15
ram:0006af6c  add r15,r28
ram:0006af6e  zxh r28
ram:0006af70  LAB_ram_0006af70: add 0x1,r29
ram:0006af72  zxh r29
ram:0006af74  LAB_ram_0006af74: mov r29,r14
ram:0006af76  mov r6,r13
ram:0006af78  cmp r13,r14
ram:0006af7a  bc 0x0006af3a
ram:0006af7c  mov r6,r29
ram:0006af7e  br 0x0006b044
ram:0006af80  LAB_ram_0006af80: andi 0x1f,r29,r12
ram:0006af84  mov r12,r11
ram:0006af86  addi -0x1e,r11,r0
ram:0006af8a  bne 0x0006afa4
ram:0006af8c  mov r29,r10
ram:0006af8e  mov r10,r6
ram:0006af90  mov r28,r17
ram:0006af92  andi 0xff,r17,r16
ram:0006af96  mov r16,r15
ram:0006af98  zxb r15
ram:0006af9a  mov r15,r14
ram:0006af9c  mov r14,r7
ram:0006af9e  jarl 0x0006b42a,lp
ram:0006afa2  br 0x0006b040
ram:0006afa4  LAB_ram_0006afa4: andi 0x1f,r29,r13
ram:0006afa8  mov r13,r12
ram:0006afaa  addi -0x1f,r12,r0
ram:0006afae  bne 0x0006afe2
ram:0006afb0  mov r29,r11
ram:0006afb2  mov r11,r6
ram:0006afb4  mov r28,r10
ram:0006afb6  mov r10,r17
ram:0006afb8  sar 0x8,r17
ram:0006afba  andi 0xff,r17,r16
ram:0006afbe  mov r16,r15
ram:0006afc0  zxb r15
ram:0006afc2  mov r15,r14
ram:0006afc4  mov r14,r7
ram:0006afc6  jarl 0x0006b42a,lp
ram:0006afca  mov r29,r13
ram:0006afcc  shr 0x5,r13
ram:0006afce  mov r13,r12
ram:0006afd0  mov r12,r11
ram:0006afd2  zxh r11
ram:0006afd4  mov r11,r10
ram:0006afd6  mov r10,r6
ram:0006afd8  mov 0x1,r7
ram:0006afda  jarl 0x0006b48e,lp
ram:0006afde  mov 0x0,r28
ram:0006afe0  br 0x0006b040
ram:0006afe2  LAB_ram_0006afe2: andi 0x1,r29,r17
ram:0006afe6  mov r17,r16
ram:0006afe8  cmp r0,r16
ram:0006afea  be 0x0006b016
ram:0006afec  mov r29,r15
ram:0006afee  mov r15,r6
ram:0006aff0  add 0x1,r27
ram:0006aff2  addi -0x1,r27,r14
ram:0006aff6  ld.bu 0x0[r14],r13
ram:0006affa  mov r13,r7
ram:0006affc  jarl 0x0006b42a,lp
ram:0006b000  mov 0x3ffa174,r11
ram:0006b006  mov r29,r12
ram:0006b008  add r11,r12
ram:0006b00a  ld.bu 0x0[r12],r10
ram:0006b00e  mov r10,r17
ram:0006b010  add r17,r28
ram:0006b012  zxh r28
ram:0006b014  br 0x0006b040
ram:0006b016  LAB_ram_0006b016: mov r29,r16
ram:0006b018  mov r16,r6
ram:0006b01a  add 0x1,r27
ram:0006b01c  addi -0x1,r27,r15
ram:0006b020  ld.bu 0x0[r15],r14
ram:0006b024  mov r14,r7
ram:0006b026  jarl 0x0006b42a,lp
ram:0006b02a  mov 0x3ffa174,r12
ram:0006b030  mov r29,r13
ram:0006b032  add r12,r13
ram:0006b034  ld.bu 0x0[r13],r11
ram:0006b038  mov r11,r10
ram:0006b03a  shl 0x8,r10
ram:0006b03c  add r10,r28
ram:0006b03e  zxh r28
ram:0006b040  LAB_ram_0006b040: add 0x1,r29
ram:0006b042  zxh r29
ram:0006b044  LAB_ram_0006b044: mov r29,r17
ram:0006b046  mov r26,r16
ram:0006b048  cmp r16,r17
ram:0006b04a  bc 0x0006af80
ram:0006b04c  mov r26,r29
ram:0006b04e  br 0x0006b0ec
ram:0006b050  LAB_ram_0006b050: andi 0x1f,r29,r15
ram:0006b054  mov r15,r14
ram:0006b056  addi -0x1e,r14,r0
ram:0006b05a  bne 0x0006b074
ram:0006b05c  mov r29,r13
ram:0006b05e  mov r13,r6
ram:0006b060  mov r28,r12
ram:0006b062  andi 0xff,r12,r11
ram:0006b066  mov r11,r10
ram:0006b068  zxb r10
ram:0006b06a  mov r10,r17
ram:0006b06c  mov r17,r7
ram:0006b06e  jarl 0x0006b42a,lp
ram:0006b072  br 0x0006b0e8
ram:0006b074  LAB_ram_0006b074: andi 0x1f,r29,r16
ram:0006b078  mov r16,r15
ram:0006b07a  addi -0x1f,r15,r0
ram:0006b07e  bne 0x0006b0b2
ram:0006b080  mov r29,r14
ram:0006b082  mov r14,r6
ram:0006b084  mov r28,r13
ram:0006b086  mov r13,r12
ram:0006b088  sar 0x8,r12
ram:0006b08a  andi 0xff,r12,r11
ram:0006b08e  mov r11,r10
ram:0006b090  zxb r10
ram:0006b092  mov r10,r17
ram:0006b094  mov r17,r7
ram:0006b096  jarl 0x0006b42a,lp
ram:0006b09a  mov r29,r16
ram:0006b09c  shr 0x5,r16
ram:0006b09e  mov r16,r15
ram:0006b0a0  mov r15,r14
ram:0006b0a2  zxh r14
ram:0006b0a4  mov r14,r13
ram:0006b0a6  mov r13,r6
ram:0006b0a8  mov 0x1,r7
ram:0006b0aa  jarl 0x0006b48e,lp
ram:0006b0ae  mov 0x0,r28
ram:0006b0b0  br 0x0006b0e8
ram:0006b0b2  LAB_ram_0006b0b2: andi 0x1,r29,r12
ram:0006b0b6  mov r12,r11
ram:0006b0b8  cmp r0,r11
ram:0006b0ba  be 0x0006b0d2
ram:0006b0bc  mov 0x3ffa174,r17
ram:0006b0c2  mov r29,r10
ram:0006b0c4  add r17,r10
ram:0006b0c6  ld.bu 0x0[r10],r16
ram:0006b0ca  mov r16,r15
ram:0006b0cc  add r15,r28
ram:0006b0ce  zxh r28
ram:0006b0d0  br 0x0006b0e8
ram:0006b0d2  LAB_ram_0006b0d2: mov 0x3ffa174,r13
ram:0006b0d8  mov r29,r14
ram:0006b0da  add r13,r14
ram:0006b0dc  ld.bu 0x0[r14],r12
ram:0006b0e0  mov r12,r11
ram:0006b0e2  shl 0x8,r11
ram:0006b0e4  add r11,r28
ram:0006b0e6  zxh r28
ram:0006b0e8  LAB_ram_0006b0e8: add 0x1,r29
ram:0006b0ea  zxh r29
ram:0006b0ec  LAB_ram_0006b0ec: mov r29,r10
ram:0006b0ee  mov r25,r17
ram:0006b0f0  cmp r17,r10
ram:0006b0f2  bc 0x0006b050
ram:0006b0f4  ld.w 0x14[sp],lp
ram:0006b0f8  ld.w 0x0[sp],r29
ram:0006b0fc  ld.w 0x4[sp],r28
ram:0006b100  ld.w 0x8[sp],r27
ram:0006b104  ld.w 0xc[sp],r26
ram:0006b108  ld.w 0x10[sp],r25
ram:0006b10c  addi 0x18,sp,sp
ram:0006b110  jmp [lp]
*/
