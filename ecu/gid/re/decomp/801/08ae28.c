// FUN_ram_0008ae28 @ ram:0008ae28  (586 bytes)

void FUN_ram_0008ae28(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_2c;
  
  param_3 = param_3 & 0xff;
  FUN_ram_000acc18(&local_2c,0,0x20);
  uVar1 = 0;
  uVar2 = 0;
  while ((uVar2 < 8 && (uVar1 < param_3))) {
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(&local_2c + uVar2) =
             *(byte *)(&local_2c + uVar2) & 0xe0 |
             *(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(ushort *)(&local_2c + uVar2) =
             *(ushort *)(&local_2c + uVar2) & 0xfc1f |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 5;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)((int)&local_2c + uVar2 * 4 + 1) =
             *(byte *)((int)&local_2c + uVar2 * 4 + 1) & 0x83 |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 2;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        (&local_2c)[uVar2] =
             (&local_2c)[uVar2] & 0xfff07fff |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 0xf;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(ushort *)((int)&local_2c + uVar2 * 4 + 2) =
             *(ushort *)((int)&local_2c + uVar2 * 4 + 2) & 0xfe0f |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 4;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)((int)&local_2c + uVar2 * 4 + 3) =
             *(byte *)((int)&local_2c + uVar2 * 4 + 3) & 0xc1 |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  FUN_ram_0006a756(0x304,&local_2c,0x20);
  return;
}


/* ---- disassembly ----
ram:0008ae28  addi -0x2c,sp,sp
ram:0008ae2c  st.w lp,0x28[sp]
ram:0008ae30  st.w r28,0x24[sp]
ram:0008ae34  st.w r29,0x20[sp]
ram:0008ae38  mov r7,r29
ram:0008ae3a  mov r8,r28
ram:0008ae3c  zxb r28
ram:0008ae3e  movea 0x0,sp,r10
ram:0008ae42  mov r10,r6
ram:0008ae44  mov 0x0,r7
ram:0008ae46  movea 0x20,r0,r8
ram:0008ae4a  jarl 0x000acc18,lp
ram:0008ae4e  mov 0x0,r9
ram:0008ae50  mov 0x0,lp
ram:0008ae52  jr 0x0008b03a
ram:0008ae56  LAB_ram_0008ae56: mov r9,r17
ram:0008ae58  mov r28,r16
ram:0008ae5a  cmp r16,r17
ram:0008ae5c  bnc 0x0008aea4
ram:0008ae5e  mulhi 0x18,r9,r15
ram:0008ae62  mov r15,r14
ram:0008ae64  add r29,r14
ram:0008ae66  ld.w 0x8[r14],r13
ram:0008ae6a  cmp r0,r13
ram:0008ae6c  be 0x0008aea0
ram:0008ae6e  mulhi 0x18,r9,r12
ram:0008ae72  mov r12,r11
ram:0008ae74  add r29,r11
ram:0008ae76  ld.w 0x8[r11],r11
ram:0008ae7a  mov lp,r17
ram:0008ae7c  shl 0x2,r17
ram:0008ae7e  mov r17,r10
ram:0008ae80  movea 0x0,sp,r15
ram:0008ae84  mov r10,r16
ram:0008ae86  add r15,r16
ram:0008ae88  ld.bu 0x11[r11],r14
ram:0008ae8c  ld.b 0x0[r16],r13
ram:0008ae90  movea 0xe0,r0,r18
ram:0008ae94  and r18,r13
ram:0008ae96  andi 0x1f,r14,r12
ram:0008ae9a  or r12,r13
ram:0008ae9c  st.b r13,0x0[r16]
ram:0008aea0  LAB_ram_0008aea0: add 0x1,r9
ram:0008aea2  zxb r9
ram:0008aea4  LAB_ram_0008aea4: mov r9,r11
ram:0008aea6  mov r28,r10
ram:0008aea8  cmp r10,r11
ram:0008aeaa  bnc 0x0008aef4
ram:0008aeac  mulhi 0x18,r9,r17
ram:0008aeb0  mov r17,r16
ram:0008aeb2  add r29,r16
ram:0008aeb4  ld.w 0x8[r16],r15
ram:0008aeb8  cmp r0,r15
ram:0008aeba  be 0x0008aef0
ram:0008aebc  mulhi 0x18,r9,r14
ram:0008aec0  mov r14,r13
ram:0008aec2  add r29,r13
ram:0008aec4  ld.w 0x8[r13],r13
ram:0008aec8  mov lp,r11
ram:0008aeca  shl 0x2,r11
ram:0008aecc  mov r11,r12
ram:0008aece  movea 0x0,sp,r17
ram:0008aed2  mov r12,r10
ram:0008aed4  add r17,r10
ram:0008aed6  ld.bu 0x11[r13],r16
ram:0008aeda  ld.h 0x0[r10],r15
ram:0008aede  movea -0x3e1,r0,r18
ram:0008aee2  and r18,r15
ram:0008aee4  andi 0x1f,r16,r14
ram:0008aee8  shl 0x5,r14
ram:0008aeea  or r14,r15
ram:0008aeec  st.h r15,0x0[r10]
ram:0008aef0  LAB_ram_0008aef0: add 0x1,r9
ram:0008aef2  zxb r9
ram:0008aef4  LAB_ram_0008aef4: mov r9,r13
ram:0008aef6  mov r28,r12
ram:0008aef8  cmp r12,r13
ram:0008aefa  bnc 0x0008af44
ram:0008aefc  mulhi 0x18,r9,r11
ram:0008af00  mov r11,r10
ram:0008af02  add r29,r10
ram:0008af04  ld.w 0x8[r10],r17
ram:0008af08  cmp r0,r17
ram:0008af0a  be 0x0008af40
ram:0008af0c  mulhi 0x18,r9,r16
ram:0008af10  mov r16,r15
ram:0008af12  add r29,r15
ram:0008af14  ld.w 0x8[r15],r10
ram:0008af18  mov lp,r13
ram:0008af1a  shl 0x2,r13
ram:0008af1c  mov r13,r14
ram:0008af1e  movea 0x0,sp,r11
ram:0008af22  mov r14,r12
ram:0008af24  add r11,r12
ram:0008af26  ld.bu 0x11[r10],r10
ram:0008af2a  ld.b 0x1[r12],r17
ram:0008af2e  movea 0x83,r0,r18
ram:0008af32  and r18,r17
ram:0008af34  andi 0x1f,r10,r16
ram:0008af38  shl 0x2,r16
ram:0008af3a  or r16,r17
ram:0008af3c  st.b r17,0x1[r12]
ram:0008af40  LAB_ram_0008af40: add 0x1,r9
ram:0008af42  zxb r9
ram:0008af44  LAB_ram_0008af44: mov r9,r15
ram:0008af46  mov r28,r14
ram:0008af48  cmp r14,r15
ram:0008af4a  bnc 0x0008af96
ram:0008af4c  mulhi 0x18,r9,r13
ram:0008af50  mov r13,r12
ram:0008af52  add r29,r12
ram:0008af54  ld.w 0x8[r12],r11
ram:0008af58  cmp r0,r11
ram:0008af5a  be 0x0008af92
ram:0008af5c  mulhi 0x18,r9,r10
ram:0008af60  mov r10,r17
ram:0008af62  add r29,r17
ram:0008af64  ld.w 0x8[r17],r10
ram:0008af68  mov lp,r15
ram:0008af6a  shl 0x2,r15
ram:0008af6c  mov r15,r16
ram:0008af6e  movea 0x0,sp,r13
ram:0008af72  mov r16,r14
ram:0008af74  add r13,r14
ram:0008af76  ld.bu 0x11[r10],r12
ram:0008af7a  ld.w 0x0[r14],r11
ram:0008af7e  mov 0xfff07fff,r18
ram:0008af84  and r18,r11
ram:0008af86  andi 0x1f,r12,r10
ram:0008af8a  shl 0xf,r10
ram:0008af8c  or r10,r11
ram:0008af8e  st.w r11,0x0[r14]
ram:0008af92  LAB_ram_0008af92: add 0x1,r9
ram:0008af94  zxb r9
ram:0008af96  LAB_ram_0008af96: mov r9,r17
ram:0008af98  mov r28,r16
ram:0008af9a  cmp r16,r17
ram:0008af9c  bnc 0x0008afe6
ram:0008af9e  mulhi 0x18,r9,r15
ram:0008afa2  mov r15,r14
ram:0008afa4  add r29,r14
ram:0008afa6  ld.w 0x8[r14],r13
ram:0008afaa  cmp r0,r13
ram:0008afac  be 0x0008afe2
ram:0008afae  mulhi 0x18,r9,r12
ram:0008afb2  mov r12,r11
ram:0008afb4  add r29,r11
ram:0008afb6  ld.w 0x8[r11],r11
ram:0008afba  mov lp,r17
ram:0008afbc  shl 0x2,r17
ram:0008afbe  mov r17,r10
ram:0008afc0  movea 0x0,sp,r15
ram:0008afc4  mov r10,r16
ram:0008afc6  add r15,r16
ram:0008afc8  ld.bu 0x11[r11],r14
ram:0008afcc  ld.h 0x2[r16],r13
ram:0008afd0  movea -0x1f1,r0,r18
ram:0008afd4  and r18,r13
ram:0008afd6  andi 0x1f,r14,r12
ram:0008afda  shl 0x4,r12
ram:0008afdc  or r12,r13
ram:0008afde  st.h r13,0x2[r16]
ram:0008afe2  LAB_ram_0008afe2: add 0x1,r9
ram:0008afe4  zxb r9
ram:0008afe6  LAB_ram_0008afe6: mov r9,r11
ram:0008afe8  mov r28,r10
ram:0008afea  cmp r10,r11
ram:0008afec  bnc 0x0008b036
ram:0008afee  mulhi 0x18,r9,r17
ram:0008aff2  mov r17,r16
ram:0008aff4  add r29,r16
ram:0008aff6  ld.w 0x8[r16],r15
ram:0008affa  cmp r0,r15
ram:0008affc  be 0x0008b032
ram:0008affe  mulhi 0x18,r9,r14
ram:0008b002  mov r14,r13
ram:0008b004  add r29,r13
ram:0008b006  ld.w 0x8[r13],r13
ram:0008b00a  mov lp,r11
ram:0008b00c  shl 0x2,r11
ram:0008b00e  mov r11,r12
ram:0008b010  movea 0x0,sp,r17
ram:0008b014  mov r12,r10
ram:0008b016  add r17,r10
ram:0008b018  ld.bu 0x11[r13],r16
ram:0008b01c  ld.b 0x3[r10],r15
ram:0008b020  movea 0xc1,r0,r18
ram:0008b024  and r18,r15
ram:0008b026  andi 0x1f,r16,r14
ram:0008b02a  shl 0x1,r14
ram:0008b02c  or r14,r15
ram:0008b02e  st.b r15,0x3[r10]
ram:0008b032  LAB_ram_0008b032: add 0x1,r9
ram:0008b034  zxb r9
ram:0008b036  LAB_ram_0008b036: add 0x1,lp
ram:0008b038  zxb lp
ram:0008b03a  LAB_ram_0008b03a: mov lp,r13
ram:0008b03c  cmp 0x8,r13
ram:0008b03e  bc 0x0008b042
ram:0008b040  br 0x0008b04e
ram:0008b042  LAB_ram_0008b042: mov r9,r12
ram:0008b044  mov r28,r11
ram:0008b046  cmp r11,r12
ram:0008b048  bnc 0x0008b04e
ram:0008b04a  jr 0x0008ae56
ram:0008b04e  LAB_ram_0008b04e: movea 0x0,sp,r10
ram:0008b052  mov r10,r7
ram:0008b054  movea 0x304,r0,r6
ram:0008b058  movea 0x20,r0,r8
ram:0008b05c  jarl 0x0006a756,lp
ram:0008b060  ld.w 0x28[sp],lp
ram:0008b064  ld.w 0x20[sp],r29
ram:0008b068  ld.w 0x24[sp],r28
ram:0008b06c  addi 0x2c,sp,sp
ram:0008b070  jmp [lp]
*/
