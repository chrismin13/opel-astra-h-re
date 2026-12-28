// FUN_ram_000b9aee @ ram:000b9aee  (228 bytes)

undefined4 FUN_ram_000b9aee(short param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  short asStack_18 [2];
  int iStack_14;
  
  uVar3 = 0;
  if ((*(ushort *)(param_2 + 0x1c) & 0x20) != 0) {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (iVar2 = FUN_ram_000b89b4(param_2 + 8,(int)param_1), iVar2 != 0)) {
      asStack_18[0] = param_1;
      iStack_14 = param_2;
      FUN_ram_000b8928((int)param_1);
      if ((*(ushort *)(param_2 + 0x1c) & 4) == 0) {
        FUN_ram_000b99fa(asStack_18);
        uVar3 = 1;
      }
      else {
        uStack_20 = *(undefined2 *)(param_2 + 8);
        uStack_1e = *(undefined2 *)(param_2 + 10);
        uStack_1c = *(undefined2 *)(param_2 + 0xc);
        uStack_1a = *(undefined2 *)(param_2 + 0xe);
        FUN_ram_000bb6d4(&uStack_20,FUN_ram_000b9a4e,asStack_18,0,
                         *(short *)(param_2 + 0x16) != 0 && (*(ushort *)(param_2 + 0x1c) & 1) == 0);
      }
    }
    uVar1 = *(ushort *)(param_2 + 0x1c);
    *(ushort *)(param_2 + 0x1c) = uVar1 & 0xffdf;
    if ((uVar1 & 0x2000) != 0) {
      *(byte *)(param_2 + 0x1c) = *(byte *)(param_2 + 0x1c) | 4;
    }
    DAT_ram_0104592a = DAT_ram_0104592a + -1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000b9aee  addi -0x24,sp,sp
ram:000b9af2  st.w lp,0x20[sp]
ram:000b9af6  st.w r27,0x1c[sp]
ram:000b9afa  mov 0x0,r27
ram:000b9afc  st.w r28,0x18[sp]
ram:000b9b00  st.w r29,0x14[sp]
ram:000b9b04  mov r7,r29
ram:000b9b06  ld.h 0x1c[r29],r17
ram:000b9b0a  mov r6,r28
ram:000b9b0c  shl 0x10,r28
ram:000b9b0e  sar 0x10,r28
ram:000b9b10  shr 0x6,r17
ram:000b9b12  bnc 0x000b9bba
ram:000b9b14  ld.w 0x10[r29],r13
ram:000b9b18  cmp r0,r13
ram:000b9b1a  be 0x000b9b98
ram:000b9b1c  movea 0x8,r29,r6
ram:000b9b20  mov r28,r7
ram:000b9b22  jarl 0x000b89b4,lp
ram:000b9b26  cmp r0,r10
ram:000b9b28  be 0x000b9b98
ram:000b9b2a  st.h r28,0xc[sp]
ram:000b9b2e  st.w r29,0x10[sp]
ram:000b9b32  mov r28,r6
ram:000b9b34  jarl 0x000b8928,lp
ram:000b9b38  ld.h 0x1c[r29],r9
ram:000b9b3c  andi 0x4,r9,r16
ram:000b9b40  be 0x000b9b8e
ram:000b9b42  ld.h 0x8[r29],r12
ram:000b9b46  st.h r12,0x4[sp]
ram:000b9b4a  ld.h 0xa[r29],r11
ram:000b9b4e  st.h r11,0x6[sp]
ram:000b9b52  ld.h 0xc[r29],r10
ram:000b9b56  st.h r10,0x8[sp]
ram:000b9b5a  ld.h 0xe[r29],r17
ram:000b9b5e  shr 0x1,r9
ram:000b9b60  st.h r17,0xa[sp]
ram:000b9b64  ld.h 0x16[r29],r11
ram:000b9b68  setfnc r10
ram:000b9b6c  cmp r0,r11
ram:000b9b6e  bne 0x000b9b72
ram:000b9b70  mov r11,r10
ram:000b9b72  LAB_ram_000b9b72: movhi 0xc,r0,r7
ram:000b9b76  movea -0x65b2,r7,r7
ram:000b9b7a  movea 0xc,sp,r8
ram:000b9b7e  st.w r10,0x0[sp]
ram:000b9b82  movea 0x4,sp,r6
ram:000b9b86  mov 0x0,r9
ram:000b9b88  jarl 0x000bb6d4,lp
ram:000b9b8c  br 0x000b9b98
ram:000b9b8e  LAB_ram_000b9b8e: movea 0xc,sp,r6
ram:000b9b92  jarl 0x000b99fa,lp
ram:000b9b96  mov 0x1,r27
ram:000b9b98  LAB_ram_000b9b98: ld.h 0x1c[r29],r12
ram:000b9b9c  andi 0xffdf,r12,r12
ram:000b9ba0  st.h r12,0x1c[r29]
ram:000b9ba4  shr 0xe,r12
ram:000b9ba6  bnc 0x000b9bac
ram:000b9ba8  set1 0x2,0x1c[r29]
ram:000b9bac  LAB_ram_000b9bac: movhi 0x104,r0,r10
ram:000b9bb0  ld.h 0x592a[r10],r14
ram:000b9bb4  add -0x1,r14
ram:000b9bb6  st.h r14,0x592a[r10]
ram:000b9bba  LAB_ram_000b9bba: mov r27,r10
ram:000b9bbc  ld.w 0x1c[sp],r27
ram:000b9bc0  ld.w 0x18[sp],r28
ram:000b9bc4  ld.w 0x20[sp],lp
ram:000b9bc8  ld.w 0x14[sp],r29
ram:000b9bcc  addi 0x24,sp,sp
ram:000b9bd0  jmp [lp]
*/
