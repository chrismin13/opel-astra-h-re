// FUN_ram_0008ae88 @ ram:0008ae88  (598 bytes)

void FUN_ram_0008ae88(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x5a8);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_0008ac92(param_1);
    *(undefined4 *)(param_1 + 0xa00) = uVar2;
    if (*(int *)(param_1 + 0xa00) != 0) {
      *(undefined1 *)(param_1 + 0x1068) = 1;
      *(uint *)(param_1 + 0xa0c) = DAT_ram_01044de0 + 10000;
      *(undefined4 *)(param_1 + 0x5a8) = 1;
      FUN_ram_00089ac8(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc));
    }
  }
  else if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x1068) == '\0') {
      *(uint *)(param_1 + 0xa0c) = DAT_ram_01044de0 + 5000;
    }
    else {
      *(uint *)(param_1 + 0xa0c) = DAT_ram_01044de0 + 10000;
    }
  }
  else if (iVar1 == 2) {
    if (*(int *)(param_1 + 0xa00) == 0) {
      FUN_ram_0002ee84("assert failed line %d ",0x54d);
    }
    else if ((*(uint *)(param_1 + 0xa0c) <= DAT_ram_01044de0) ||
            (**(char **)(param_1 + 0xa00) != '\0')) {
      *(undefined1 *)(param_1 + 0x1068) = 0;
      iVar1 = *(int *)(param_1 + 0xa00);
      if (**(char **)(param_1 + 0xa00) == '\0') {
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 0xc) + 0x1c);
        iVar3 = (**(code **)(iVar3 + 0x24))
                          ((int)*(short *)(iVar3 + 0x20) + *(int *)(*(int *)(param_1 + 0xa00) + 0xc)
                          );
        if (iVar3 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 0;
          *(undefined4 *)(param_1 + 0xa00) = 0;
        }
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 0xc) + 4) == 1) {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 0;
          **(undefined1 **)(param_1 + 0xa00) = 0;
          FUN_ram_00084aa4(*(undefined4 *)(*(int *)(param_1 + 0xa00) + 0xc));
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 3;
        }
        *(undefined4 *)(param_1 + 0xa00) = 0;
      }
      if (*(int *)(param_1 + 0xa00) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 2;
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe) {
          *(char *)(param_1 + 0x1072) = *(char *)(param_1 + 0x1072) + '\x01';
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0x46) {
          *(char *)(param_1 + 0x1073) = *(char *)(param_1 + 0x1073) + '\x01';
        }
        *(undefined4 *)(param_1 + 0xa00) = 0;
      }
      iVar3 = FUN_ram_0008ac92(param_1);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0xa00) = iVar3;
        *(uint *)(param_1 + 0xa0c) = DAT_ram_01044de0 + 5000;
      }
      if (*(int *)(param_1 + 0xa00) == 0) {
        FUN_ram_00089aec(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
        *(undefined4 *)(param_1 + 0x5a8) = 0;
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) !=
            *(int *)(*(int *)(iVar1 + 8) + 0xc)) {
          FUN_ram_00089aec(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
          FUN_ram_00089ac8(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc));
        }
        FUN_ram_00089b88(param_1);
      }
    }
  }
  else {
    FUN_ram_0002ed1a(0x10,1);
    log_printf("Unknown message display state!");
  }
  return;
}


/* ---- disassembly ----
ram:0008ae88  add -0xc,sp
ram:0008ae8a  st.w lp,0x8[sp]
ram:0008ae8e  st.w r28,0x4[sp]
ram:0008ae92  st.w r29,0x0[sp]
ram:0008ae96  mov r6,r29
ram:0008ae98  mov 0x0,r10
ram:0008ae9a  mov 0x0,r28
ram:0008ae9c  movhi 0x104,r0,r11
ram:0008aea0  ld.w 0x4de0[r11],r11
ram:0008aea4  ld.w 0x5a8[r29],r10
ram:0008aea8  cmp 0x1,r10
ram:0008aeaa  bc 0x0008aeb6
ram:0008aeac  be 0x0008aefe
ram:0008aeae  cmp 0x2,r10
ram:0008aeb0  be 0x0008af2e
ram:0008aeb2  jr 0x0008b0ba
ram:0008aeb6  LAB_ram_0008aeb6: mov r29,r6
ram:0008aeb8  jarl 0x0008ac92,lp
ram:0008aebc  st.w r10,0xa00[r29]
ram:0008aec0  ld.w 0xa00[r29],r17
ram:0008aec4  cmp r0,r17
ram:0008aec6  bne 0x0008aecc
ram:0008aec8  jr 0x0008b0ce
ram:0008aecc  LAB_ram_0008aecc: mov 0x1,r16
ram:0008aece  st.b r16,0x1068[r29]
ram:0008aed2  movhi 0x104,r0,r15
ram:0008aed6  ld.w 0x4de0[r15],r15
ram:0008aeda  addi 0x2710,r15,r15
ram:0008aede  st.w r15,0xa0c[r29]
ram:0008aee2  mov 0x1,r14
ram:0008aee4  st.w r14,0x5a8[r29]
ram:0008aee8  ld.w 0xa00[r29],r13
ram:0008aeec  ld.w 0x8[r13],r10
ram:0008aef0  mov r29,r6
ram:0008aef2  ld.w 0xc[r10],r7
ram:0008aef6  jarl 0x00089ac8,lp
ram:0008aefa  jr 0x0008b0ce
ram:0008aefe  LAB_ram_0008aefe: ld.bu 0x1068[r29],r12
ram:0008af02  cmp r0,r12
ram:0008af04  be 0x0008af1a
ram:0008af06  movhi 0x104,r0,r11
ram:0008af0a  ld.w 0x4de0[r11],r11
ram:0008af0e  addi 0x2710,r11,r11
ram:0008af12  st.w r11,0xa0c[r29]
ram:0008af16  jr 0x0008b0ce
ram:0008af1a  LAB_ram_0008af1a: movhi 0x104,r0,r10
ram:0008af1e  ld.w 0x4de0[r10],r10
ram:0008af22  addi 0x1388,r10,r10
ram:0008af26  st.w r10,0xa0c[r29]
ram:0008af2a  jr 0x0008b0ce
ram:0008af2e  LAB_ram_0008af2e: ld.w 0xa00[r29],r17
ram:0008af32  cmp r0,r17
ram:0008af34  bne 0x0008af48
ram:0008af36  mov 0xd8830,r6
ram:0008af3c  movea 0x54d,r0,r7
ram:0008af40  jarl 0x0002ee84,lp
ram:0008af44  jr 0x0008b0ce
ram:0008af48  LAB_ram_0008af48: ld.w 0xa0c[r29],r16
ram:0008af4c  cmp r16,r11
ram:0008af4e  bnc 0x0008af60
ram:0008af50  ld.w 0xa00[r29],r15
ram:0008af54  ld.bu 0x0[r15],r14
ram:0008af58  cmp r0,r14
ram:0008af5a  bne 0x0008af60
ram:0008af5c  jr 0x0008b0ce
ram:0008af60  LAB_ram_0008af60: st.b r0,0x1068[r29]
ram:0008af64  ld.w 0xa00[r29],r28
ram:0008af68  ld.w 0xa00[r29],r13
ram:0008af6c  ld.bu 0x0[r13],r12
ram:0008af70  cmp r0,r12
ram:0008af72  be 0x0008afb2
ram:0008af74  ld.w 0xa00[r29],r11
ram:0008af78  ld.w 0xc[r11],r10
ram:0008af7c  ld.w 0x4[r10],r10
ram:0008af80  cmp 0x1,r10
ram:0008af82  bne 0x0008afa2
ram:0008af84  ld.w 0xa00[r29],r17
ram:0008af88  st.w r0,0x4[r17]
ram:0008af8c  ld.w 0xa00[r29],r16
ram:0008af90  st.b r0,0x0[r16]
ram:0008af94  ld.w 0xa00[r29],r15
ram:0008af98  ld.w 0xc[r15],r6
ram:0008af9c  jarl 0x00084aa4,lp
ram:0008afa0  br 0x0008afac
ram:0008afa2  LAB_ram_0008afa2: ld.w 0xa00[r29],r14
ram:0008afa6  mov 0x3,r13
ram:0008afa8  st.w r13,0x4[r14]
ram:0008afac  LAB_ram_0008afac: st.w r0,0xa00[r29]
ram:0008afb0  br 0x0008aff0
ram:0008afb2  LAB_ram_0008afb2: ld.w 0xa00[r29],r12
ram:0008afb6  ld.w 0xc[r12],r11
ram:0008afba  ld.w 0x1c[r11],r11
ram:0008afbe  addi 0x20,r11,r11
ram:0008afc2  ld.w 0xa00[r29],r10
ram:0008afc6  ld.h 0x0[r11],r16
ram:0008afca  ld.w 0xc[r10],r15
ram:0008afce  mov r16,r17
ram:0008afd0  add r15,r17
ram:0008afd2  mov r17,r6
ram:0008afd4  ld.w 0x4[r11],r14
ram:0008afd8  mov 0x8afe0,lp
ram:0008afde  jmp [r14]
ram:0008afe0  cmp r0,r10
ram:0008afe2  bne 0x0008aff0
ram:0008afe4  ld.w 0xa00[r29],r13
ram:0008afe8  st.w r0,0x4[r13]
ram:0008afec  st.w r0,0xa00[r29]
ram:0008aff0  LAB_ram_0008aff0: ld.w 0xa00[r29],r12
ram:0008aff4  cmp r0,r12
ram:0008aff6  be 0x0008b040
ram:0008aff8  ld.w 0xa00[r29],r11
ram:0008affc  mov 0x2,r10
ram:0008affe  st.w r10,0x4[r11]
ram:0008b002  ld.w 0xa00[r29],r17
ram:0008b006  ld.w 0x8[r17],r10
ram:0008b00a  ld.w 0xc[r10],r16
ram:0008b00e  addi -0xbe,r16,r0
ram:0008b012  bne 0x0008b020
ram:0008b014  ld.bu 0x1072[r29],r15
ram:0008b018  add 0x1,r15
ram:0008b01a  st.b r15,0x1072[r29]
ram:0008b01e  br 0x0008b03c
ram:0008b020  LAB_ram_0008b020: ld.w 0xa00[r29],r14
ram:0008b024  ld.w 0x8[r14],r10
ram:0008b028  ld.w 0xc[r10],r13
ram:0008b02c  addi -0x46,r13,r0
ram:0008b030  bne 0x0008b03c
ram:0008b032  ld.bu 0x1073[r29],r12
ram:0008b036  add 0x1,r12
ram:0008b038  st.b r12,0x1073[r29]
ram:0008b03c  LAB_ram_0008b03c: st.w r0,0xa00[r29]
ram:0008b040  LAB_ram_0008b040: mov r29,r6
ram:0008b042  jarl 0x0008ac92,lp
ram:0008b046  cmp r0,r10
ram:0008b048  be 0x0008b05e
ram:0008b04a  st.w r10,0xa00[r29]
ram:0008b04e  movhi 0x104,r0,r11
ram:0008b052  ld.w 0x4de0[r11],r11
ram:0008b056  addi 0x1388,r11,r11
ram:0008b05a  st.w r11,0xa0c[r29]
ram:0008b05e  LAB_ram_0008b05e: ld.w 0xa00[r29],r10
ram:0008b062  cmp r0,r10
ram:0008b064  bne 0x0008b07a
ram:0008b066  ld.w 0x8[r28],r10
ram:0008b06a  mov r29,r6
ram:0008b06c  ld.w 0xc[r10],r7
ram:0008b070  jarl 0x00089aec,lp
ram:0008b074  st.w r0,0x5a8[r29]
ram:0008b078  br 0x0008b0ce
ram:0008b07a  LAB_ram_0008b07a: ld.w 0xa00[r29],r17
ram:0008b07e  ld.w 0x8[r17],r10
ram:0008b082  ld.w 0x8[r28],r11
ram:0008b086  ld.w 0xc[r11],r16
ram:0008b08a  ld.w 0xc[r10],r15
ram:0008b08e  cmp r16,r15
ram:0008b090  be 0x0008b0b2
ram:0008b092  ld.w 0x8[r28],r10
ram:0008b096  mov r29,r6
ram:0008b098  ld.w 0xc[r10],r7
ram:0008b09c  jarl 0x00089aec,lp
ram:0008b0a0  ld.w 0xa00[r29],r14
ram:0008b0a4  ld.w 0x8[r14],r10
ram:0008b0a8  mov r29,r6
ram:0008b0aa  ld.w 0xc[r10],r7
ram:0008b0ae  jarl 0x00089ac8,lp
ram:0008b0b2  LAB_ram_0008b0b2: mov r29,r6
ram:0008b0b4  jarl 0x00089b88,lp
ram:0008b0b8  br 0x0008b0ce
ram:0008b0ba  LAB_ram_0008b0ba: movea 0x10,r0,r6
ram:0008b0be  mov 0x1,r7
ram:0008b0c0  jarl 0x0002ed1a,lp
ram:0008b0c4  mov 0xd8848,r6
ram:0008b0ca  jarl 0x0002ed62,lp
ram:0008b0ce  LAB_ram_0008b0ce: ld.w 0x8[sp],lp
ram:0008b0d2  ld.w 0x0[sp],r29
ram:0008b0d6  ld.w 0x4[sp],r28
ram:0008b0da  add 0xc,sp
ram:0008b0dc  jmp [lp]
*/
