// FUN_ram_0009adba @ ram:0009adba  (876 bytes)

undefined1 FUN_ram_0009adba(int param_1,byte param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uStack_12;
  undefined1 uStack_11;
  char cStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x8c) == 1) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      FUN_ram_0009b150(param_1);
    }
    FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 4),0x140);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),1);
    FUN_ram_0008e186(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    FUN_ram_0009b150(param_1);
    uVar1 = 1;
  }
  else {
    if (param_2 < 0xd) {
      if (param_2 == 5) {
        FUN_ram_0008b3de(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff | 0x8000);
        FUN_ram_0008e8f4(param_1,0xb);
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return 1;
      }
      if (param_2 == 7) {
        FUN_ram_0008b3de(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff | 0x8000);
        FUN_ram_0008e8f4(param_1,0x15);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 9) {
        if (DAT_ram_01002438 != '\0') {
          FUN_ram_0008b3de(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) ^ 8);
          FUN_ram_0008e8f4(param_1,7);
          DAT_ram_01002438 = 0;
          iVar2 = FUN_ram_00036876(&DAT_ram_01003f6c);
          FUN_ram_0003699c(&DAT_ram_01003f6c,iVar2 == 0);
          return 1;
        }
        DAT_ram_01002438 = 1;
        FUN_ram_0008e8f4(param_1,9);
        return 1;
      }
      if (param_2 == 0xb) {
        FUN_ram_0008b3de(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
        FUN_ram_0008b3de(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff | 0x8000);
        FUN_ram_0008e8f4(param_1,0xd);
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return 1;
      }
    }
    else {
      if (param_2 == 0xd) {
        FUN_ram_0009b25c(param_1);
        FUN_ram_0008b3de(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
        FUN_ram_0008b3de(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        FUN_ram_0008e8f4(param_1,5);
        uStack_12 = FUN_ram_0008c2e6(param_1 + 0x628);
        uStack_11 = FUN_ram_0008c2e6(param_1 + 0x750);
        FUN_ram_0003a638(0xe8,&uStack_12,3);
        return 1;
      }
      if (param_2 == 0x15) {
        FUN_ram_0008b3de(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff);
        FUN_ram_0008b3de(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff | 0x8000);
        FUN_ram_0008e8f4(param_1,0x17);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 0x17) {
        FUN_ram_0008b3de(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff);
        FUN_ram_0008b3de(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff | 0x8000);
        FUN_ram_0008e8f4(param_1,0x19);
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return 1;
      }
      if (param_2 == 0x19) {
        FUN_ram_0009b25c(param_1);
        FUN_ram_0008b3de(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        FUN_ram_0008e8f4(param_1,7);
        cStack_f = FUN_ram_0008c2e6(param_1 + 0x9b8);
        cStack_f = cStack_f + '0';
        uStack_e = FUN_ram_0008c2e6(param_1 + 0x890);
        uStack_d = FUN_ram_0008c2e6(param_1 + 0x768);
        FUN_ram_0003a638(0xe9,&cStack_f,3);
        return 1;
      }
    }
    uVar1 = FUN_ram_0008ebac(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009adba  addi -0x14,sp,sp
ram:0009adbe  st.w lp,0x10[sp]
ram:0009adc2  st.w r28,0xc[sp]
ram:0009adc6  st.w r29,0x8[sp]
ram:0009adca  mov r6,r29
ram:0009adcc  mov r7,r11
ram:0009adce  zxb r11
ram:0009add0  mov 0x1,r28
ram:0009add2  mov r11,r17
ram:0009add4  cmp r0,r17
ram:0009add6  bne 0x0009ae10
ram:0009add8  ld.w 0x8c[r29],r16
ram:0009addc  cmp 0x1,r16
ram:0009adde  bne 0x0009adea
ram:0009ade0  st.w r0,0x8c[r29]
ram:0009ade4  mov r29,r6
ram:0009ade6  jarl 0x0009b150,lp
ram:0009adea  LAB_ram_0009adea: ld.w 0x4[r29],r6
ram:0009adee  movea 0x140,r0,r7
ram:0009adf2  jarl 0x0008ddc2,lp
ram:0009adf6  ld.w 0x4[r29],r6
ram:0009adfa  mov 0x1,r7
ram:0009adfc  jarl 0x0008ddda,lp
ram:0009ae00  ld.w 0x4[r29],r6
ram:0009ae04  mov 0x0,r7
ram:0009ae06  jarl 0x0008e186,lp
ram:0009ae0a  mov 0x1,r11
ram:0009ae0c  jr 0x0009b112
ram:0009ae10  LAB_ram_0009ae10: mov r11,r15
ram:0009ae12  addi -0xfe,r15,r0
ram:0009ae16  bne 0x0009ae24
ram:0009ae18  mov r29,r6
ram:0009ae1a  jarl 0x0009b150,lp
ram:0009ae1e  mov 0x1,r11
ram:0009ae20  jr 0x0009b112
ram:0009ae24  LAB_ram_0009ae24: mov r11,r10
ram:0009ae26  cmp 0xd,r10
ram:0009ae28  bnc 0x0009ae42
ram:0009ae2a  cmp 0x5,r10
ram:0009ae2c  be 0x0009ae72
ram:0009ae2e  cmp 0x7,r10
ram:0009ae30  be 0x0009aea0
ram:0009ae32  cmp 0x9,r10
ram:0009ae34  be 0x0009aed0
ram:0009ae36  cmp 0xb,r10
ram:0009ae38  bne 0x0009ae3e
ram:0009ae3a  jr 0x0009af3c
ram:0009ae3e  LAB_ram_0009ae3e: jr 0x0009b0fe
ram:0009ae42  LAB_ram_0009ae42: cmp 0xd,r10
ram:0009ae44  bne 0x0009ae4a
ram:0009ae46  jr 0x0009af82
ram:0009ae4a  LAB_ram_0009ae4a: movea 0x15,r0,r18
ram:0009ae4e  cmp r18,r10
ram:0009ae50  bne 0x0009ae56
ram:0009ae52  jr 0x0009affc
ram:0009ae56  LAB_ram_0009ae56: movea 0x17,r0,r18
ram:0009ae5a  cmp r18,r10
ram:0009ae5c  bne 0x0009ae62
ram:0009ae5e  jr 0x0009b042
ram:0009ae62  LAB_ram_0009ae62: movea 0x19,r0,r18
ram:0009ae66  cmp r18,r10
ram:0009ae68  bne 0x0009ae6e
ram:0009ae6a  jr 0x0009b088
ram:0009ae6e  LAB_ram_0009ae6e: jr 0x0009b0fe
ram:0009ae72  LAB_ram_0009ae72: movea 0x628,r29,r6
ram:0009ae76  ld.hu 0x62e[r29],r14
ram:0009ae7a  andi 0x1fff,r14,r13
ram:0009ae7e  ori 0x8000,r13,r12
ram:0009ae82  mov r12,r11
ram:0009ae84  zxh r11
ram:0009ae86  mov r11,r10
ram:0009ae88  mov r10,r7
ram:0009ae8a  jarl 0x0008b3de,lp
ram:0009ae8e  mov r29,r6
ram:0009ae90  mov 0xb,r7
ram:0009ae92  jarl 0x0008e8f4,lp
ram:0009ae96  mov 0x2,r17
ram:0009ae98  st.w r17,0x8c[r29]
ram:0009ae9c  jr 0x0009b10c
ram:0009aea0  LAB_ram_0009aea0: movea 0x768,r29,r6
ram:0009aea4  ld.hu 0x76e[r29],r16
ram:0009aea8  andi 0x1fff,r16,r15
ram:0009aeac  ori 0x8000,r15,r14
ram:0009aeb0  mov r14,r13
ram:0009aeb2  zxh r13
ram:0009aeb4  mov r13,r12
ram:0009aeb6  mov r12,r7
ram:0009aeb8  jarl 0x0008b3de,lp
ram:0009aebc  mov r29,r6
ram:0009aebe  movea 0x15,r0,r7
ram:0009aec2  jarl 0x0008e8f4,lp
ram:0009aec6  mov 0x3,r11
ram:0009aec8  st.w r11,0x8c[r29]
ram:0009aecc  jr 0x0009b10c
ram:0009aed0  LAB_ram_0009aed0: movhi 0x100,r0,r10
ram:0009aed4  ld.bu 0x2438[r10],r10
ram:0009aed8  cmp r0,r10
ram:0009aeda  be 0x0009af26
ram:0009aedc  movea 0x518,r29,r6
ram:0009aee0  ld.hu 0x51e[r29],r17
ram:0009aee4  xori 0x8,r17,r16
ram:0009aee8  mov r16,r15
ram:0009aeea  zxh r15
ram:0009aeec  mov r15,r14
ram:0009aeee  mov r14,r7
ram:0009aef0  jarl 0x0008b3de,lp
ram:0009aef4  mov r29,r6
ram:0009aef6  mov 0x7,r7
ram:0009aef8  jarl 0x0008e8f4,lp
ram:0009aefc  mov 0x0,r19
ram:0009aefe  movhi 0x100,r0,r1
ram:0009af02  st.b r19,0x2438[r1]
ram:0009af06  mov 0x1003f6c,r6
ram:0009af0c  jarl 0x00036876,lp
ram:0009af10  cmp r0,r10
ram:0009af12  setfe r10
ram:0009af16  mov r10,r7
ram:0009af18  mov 0x1003f6c,r6
ram:0009af1e  jarl 0x0003699c,lp
ram:0009af22  jr 0x0009b10c
ram:0009af26  LAB_ram_0009af26: mov 0x1,r19
ram:0009af28  movhi 0x100,r0,r1
ram:0009af2c  st.b r19,0x2438[r1]
ram:0009af30  mov r29,r6
ram:0009af32  mov 0x9,r7
ram:0009af34  jarl 0x0008e8f4,lp
ram:0009af38  jr 0x0009b10c
ram:0009af3c  LAB_ram_0009af3c: movea 0x628,r29,r6
ram:0009af40  ld.hu 0x62e[r29],r13
ram:0009af44  andi 0x1fff,r13,r12
ram:0009af48  mov r12,r11
ram:0009af4a  zxh r11
ram:0009af4c  mov r11,r10
ram:0009af4e  mov r10,r7
ram:0009af50  jarl 0x0008b3de,lp
ram:0009af54  movea 0x750,r29,r6
ram:0009af58  ld.hu 0x756[r29],r17
ram:0009af5c  andi 0x1fff,r17,r16
ram:0009af60  ori 0x8000,r16,r15
ram:0009af64  mov r15,r14
ram:0009af66  zxh r14
ram:0009af68  mov r14,r13
ram:0009af6a  mov r13,r7
ram:0009af6c  jarl 0x0008b3de,lp
ram:0009af70  mov r29,r6
ram:0009af72  mov 0xd,r7
ram:0009af74  jarl 0x0008e8f4,lp
ram:0009af78  mov 0x2,r12
ram:0009af7a  st.w r12,0x8c[r29]
ram:0009af7e  jr 0x0009b10c
ram:0009af82  LAB_ram_0009af82: mov r29,r6
ram:0009af84  jarl 0x0009b25c,lp
ram:0009af88  movea 0x628,r29,r6
ram:0009af8c  ld.hu 0x62e[r29],r11
ram:0009af90  andi 0x1fff,r11,r10
ram:0009af94  mov r10,r17
ram:0009af96  zxh r17
ram:0009af98  mov r17,r16
ram:0009af9a  mov r16,r7
ram:0009af9c  jarl 0x0008b3de,lp
ram:0009afa0  movea 0x750,r29,r6
ram:0009afa4  ld.hu 0x756[r29],r15
ram:0009afa8  andi 0x1fff,r15,r14
ram:0009afac  mov r14,r13
ram:0009afae  zxh r13
ram:0009afb0  mov r13,r12
ram:0009afb2  mov r12,r7
ram:0009afb4  jarl 0x0008b3de,lp
ram:0009afb8  mov 0x1,r11
ram:0009afba  st.w r11,0x8c[r29]
ram:0009afbe  mov r29,r6
ram:0009afc0  mov 0x5,r7
ram:0009afc2  jarl 0x0008e8f4,lp
ram:0009afc6  movea 0x628,r29,r6
ram:0009afca  jarl 0x0008c2e6,lp
ram:0009afce  andi 0xff,r10,r10
ram:0009afd2  zxb r10
ram:0009afd4  st.b r10,0x2[sp]
ram:0009afd8  movea 0x750,r29,r6
ram:0009afdc  jarl 0x0008c2e6,lp
ram:0009afe0  andi 0xff,r10,r10
ram:0009afe4  zxb r10
ram:0009afe6  st.b r10,0x3[sp]
ram:0009afea  movea 0x2,sp,r7
ram:0009afee  movea 0xe8,r0,r6
ram:0009aff2  mov 0x3,r8
ram:0009aff4  jarl 0x0003a638,lp
ram:0009aff8  jr 0x0009b10c
ram:0009affc  LAB_ram_0009affc: movea 0x768,r29,r6
ram:0009b000  ld.hu 0x76e[r29],r10
ram:0009b004  andi 0x1fff,r10,r17
ram:0009b008  mov r17,r16
ram:0009b00a  zxh r16
ram:0009b00c  mov r16,r15
ram:0009b00e  mov r15,r7
ram:0009b010  jarl 0x0008b3de,lp
ram:0009b014  movea 0x890,r29,r6
ram:0009b018  ld.hu 0x896[r29],r14
ram:0009b01c  andi 0x1fff,r14,r13
ram:0009b020  ori 0x8000,r13,r12
ram:0009b024  mov r12,r11
ram:0009b026  zxh r11
ram:0009b028  mov r11,r10
ram:0009b02a  mov r10,r7
ram:0009b02c  jarl 0x0008b3de,lp
ram:0009b030  mov r29,r6
ram:0009b032  movea 0x17,r0,r7
ram:0009b036  jarl 0x0008e8f4,lp
ram:0009b03a  mov 0x3,r17
ram:0009b03c  st.w r17,0x8c[r29]
ram:0009b040  br 0x0009b10c
ram:0009b042  LAB_ram_0009b042: movea 0x890,r29,r6
ram:0009b046  ld.hu 0x896[r29],r16
ram:0009b04a  andi 0x1fff,r16,r15
ram:0009b04e  mov r15,r14
ram:0009b050  zxh r14
ram:0009b052  mov r14,r13
ram:0009b054  mov r13,r7
ram:0009b056  jarl 0x0008b3de,lp
ram:0009b05a  movea 0x9b8,r29,r6
ram:0009b05e  ld.hu 0x9be[r29],r12
ram:0009b062  andi 0x1fff,r12,r11
ram:0009b066  ori 0x8000,r11,r10
ram:0009b06a  mov r10,r17
ram:0009b06c  zxh r17
ram:0009b06e  mov r17,r16
ram:0009b070  mov r16,r7
ram:0009b072  jarl 0x0008b3de,lp
ram:0009b076  mov r29,r6
ram:0009b078  movea 0x19,r0,r7
ram:0009b07c  jarl 0x0008e8f4,lp
ram:0009b080  mov 0x3,r15
ram:0009b082  st.w r15,0x8c[r29]
ram:0009b086  br 0x0009b10c
ram:0009b088  LAB_ram_0009b088: mov r29,r6
ram:0009b08a  jarl 0x0009b25c,lp
ram:0009b08e  movea 0x9b8,r29,r6
ram:0009b092  ld.hu 0x9be[r29],r14
ram:0009b096  andi 0x1fff,r14,r13
ram:0009b09a  mov r13,r12
ram:0009b09c  zxh r12
ram:0009b09e  mov r12,r11
ram:0009b0a0  mov r11,r7
ram:0009b0a2  jarl 0x0008b3de,lp
ram:0009b0a6  mov 0x1,r10
ram:0009b0a8  st.w r10,0x8c[r29]
ram:0009b0ac  mov r29,r6
ram:0009b0ae  mov 0x7,r7
ram:0009b0b0  jarl 0x0008e8f4,lp
ram:0009b0b4  movea 0x9b8,r29,r6
ram:0009b0b8  jarl 0x0008c2e6,lp
ram:0009b0bc  addi -0x7d0,r10,r10
ram:0009b0c0  andi 0xff,r10,r10
ram:0009b0c4  zxb r10
ram:0009b0c6  st.b r10,0x5[sp]
ram:0009b0ca  movea 0x890,r29,r6
ram:0009b0ce  jarl 0x0008c2e6,lp
ram:0009b0d2  andi 0xff,r10,r10
ram:0009b0d6  zxb r10
ram:0009b0d8  st.b r10,0x6[sp]
ram:0009b0dc  movea 0x768,r29,r6
ram:0009b0e0  jarl 0x0008c2e6,lp
ram:0009b0e4  andi 0xff,r10,r10
ram:0009b0e8  zxb r10
ram:0009b0ea  st.b r10,0x7[sp]
ram:0009b0ee  movea 0x5,sp,r7
ram:0009b0f2  movea 0xe9,r0,r6
ram:0009b0f6  mov 0x3,r8
ram:0009b0f8  jarl 0x0003a638,lp
ram:0009b0fc  br 0x0009b10c
ram:0009b0fe  LAB_ram_0009b0fe: mov r29,r6
ram:0009b100  mov r11,r17
ram:0009b102  mov r17,r7
ram:0009b104  jarl 0x0008ebac,lp
ram:0009b108  mov r10,r11
ram:0009b10a  mov r11,r28
ram:0009b10c  LAB_ram_0009b10c: mov r28,r16
ram:0009b10e  mov r16,r11
ram:0009b110  zxb r11
ram:0009b112  LAB_ram_0009b112: mov r11,r10
ram:0009b114  ld.w 0x10[sp],lp
ram:0009b118  ld.w 0x8[sp],r29
ram:0009b11c  ld.w 0xc[sp],r28
ram:0009b120  addi 0x14,sp,sp
ram:0009b124  jmp [lp]
*/
