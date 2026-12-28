// FUN_ram_000bafec @ ram:000bafec  (506 bytes)

void FUN_ram_000bafec(short param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar1 = FUN_ram_000baa34((int)param_1);
  iStack_30 = (int)*(short *)(iVar1 + 6);
  uVar5 = *(uint *)(iVar1 + 0x10);
  uVar9 = *(uint *)(iVar1 + 0xc);
  iVar6 = iVar1 + 0x2c;
  if (*(short *)(iVar1 + 0x18) == 0) {
    FUN_ram_000b75e6(param_2,param_3,(int)*(short *)(iVar1 + 4),iStack_30,1,1,uVar5,uVar9,iVar6,0);
  }
  else {
    iVar2 = FUN_ram_000baa34();
    for (iVar10 = 0; iVar10 < iStack_30; iVar10 = iVar10 + 1) {
      uStack_38 = 0;
      iVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x14))(iVar2,&uStack_38,iVar10);
      iVar4 = iVar10;
      if (iVar3 == *(short *)(iVar1 + 4)) {
        while (iStack_34 = iVar4,
              iVar4 = (**(code **)(*(int *)(iVar2 + 8) + 0x14))(iVar2,&uStack_38,iVar10 + 1),
              iVar4 == iVar3) {
          iVar10 = iVar10 + 1;
          iVar4 = iStack_34;
        }
        uVar8 = (iVar10 - iStack_34) + 1;
        FUN_ram_000b75e6(param_2,iStack_34 + param_3,(int)*(short *)(iVar1 + 4),uVar8,1,1,uVar5,
                         uVar9,iVar6,0);
        uVar8 = (int)(short)uVar8 * (int)(short)uVar9 +
                (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)(short)uVar9 * 0x10000 +
                (int)(short)((uVar9 >> 0xf) + 1 >> 1) * (int)(short)uVar8 * 0x10000;
      }
      else {
        while (uVar8 = uVar9, iVar3 != 0) {
          sVar7 = (short)(uVar5 >> 3);
          FUN_ram_000b75e6(uStack_38 + param_2,iVar10 + param_3,iVar3,1,1,1,uVar5,uVar9,
                           (int)(short)uStack_38 * (int)sVar7 +
                           (int)(short)((uStack_38 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000 +
                           (int)(short)((uVar5 >> 0x12) + 1 >> 1) * (int)(short)uStack_38 * 0x10000
                           + iVar6,0);
          uStack_38 = uStack_38 + iVar3;
          iVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x14))(iVar2,&uStack_38,iVar10);
        }
      }
      iVar6 = iVar6 + uVar8;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bafec  addi -0x50,sp,sp
ram:000baff0  st.w lp,0x4c[sp]
ram:000baff4  st.w r22,0x40[sp]
ram:000baff8  st.w r23,0x3c[sp]
ram:000baffc  st.w r24,0x38[sp]
ram:000bb000  st.w r25,0x34[sp]
ram:000bb004  st.w r26,0x30[sp]
ram:000bb008  st.w r27,0x2c[sp]
ram:000bb00c  st.w r28,0x28[sp]
ram:000bb010  st.w r29,0x24[sp]
ram:000bb014  shl 0x10,r6
ram:000bb016  sar 0x10,r6
ram:000bb018  st.w r21,0x44[sp]
ram:000bb01c  mov r7,r21
ram:000bb01e  st.w r20,0x48[sp]
ram:000bb022  mov r8,r20
ram:000bb024  jarl 0x000baa34,lp
ram:000bb028  mov r10,r28
ram:000bb02a  ld.h 0x6[r28],r19
ram:000bb02e  ld.w 0x10[r28],r22
ram:000bb032  ld.h 0x18[r28],r6
ram:000bb036  ld.w 0xc[r28],r27
ram:000bb03a  st.w r19,0x20[sp]
ram:000bb03e  mov r22,r24
ram:000bb040  shr 0x3,r24
ram:000bb042  addi 0x2c,r28,r23
ram:000bb046  cmp r0,r6
ram:000bb048  bne 0x000bb04e
ram:000bb04a  jr 0x000bb18c
ram:000bb04e  LAB_ram_000bb04e: jarl 0x000baa34,lp
ram:000bb052  mov r10,r26
ram:000bb054  mov 0x0,r29
ram:000bb056  jr 0x000bb17e
ram:000bb05a  LAB_ram_000bb05a: ld.w 0x8[r26],r14
ram:000bb05e  st.w r0,0x18[sp]
ram:000bb062  mov r26,r6
ram:000bb064  mov r29,r8
ram:000bb066  ld.w 0x14[r14],r14
ram:000bb06a  movea 0x18,sp,r7
ram:000bb06e  movhi 0xc,r0,lp
ram:000bb072  movea -0x4f88,lp,lp
ram:000bb076  jmp [r14]
ram:000bb078  ld.h 0x4[r28],r13
ram:000bb07c  mov r10,r25
ram:000bb07e  cmp r13,r25
ram:000bb080  bne 0x000bb174
ram:000bb082  st.w r29,0x1c[sp]
ram:000bb086  br 0x000bb08a
ram:000bb088  LAB_ram_000bb088: add 0x1,r29
ram:000bb08a  LAB_ram_000bb08a: ld.w 0x8[r26],r11
ram:000bb08e  mov r26,r6
ram:000bb090  addi 0x1,r29,r12
ram:000bb094  mov r12,r8
ram:000bb096  ld.w 0x14[r11],r11
ram:000bb09a  movea 0x18,sp,r7
ram:000bb09e  movhi 0xc,r0,lp
ram:000bb0a2  movea -0x4f58,lp,lp
ram:000bb0a6  jmp [r11]
ram:000bb0a8  cmp r25,r10
ram:000bb0aa  be 0x000bb088
ram:000bb0ac  ld.w 0x1c[sp],r7
ram:000bb0b0  mov r21,r6
ram:000bb0b2  mov r29,r10
ram:000bb0b4  mov 0x1,r15
ram:000bb0b6  sub r7,r10
ram:000bb0b8  add r20,r7
ram:000bb0ba  addi 0x1,r10,r25
ram:000bb0be  mov r25,r9
ram:000bb0c0  ld.h 0x4[r28],r8
ram:000bb0c4  st.w r15,0x0[sp]
ram:000bb0c8  st.w r15,0x4[sp]
ram:000bb0cc  st.w r22,0x8[sp]
ram:000bb0d0  st.w r27,0xc[sp]
ram:000bb0d4  st.w r23,0x10[sp]
ram:000bb0d8  st.w r0,0x14[sp]
ram:000bb0dc  jarl 0x000b75e6,lp
ram:000bb0e0  mov r25,r10
ram:000bb0e2  shr 0xf,r10
ram:000bb0e4  add 0x1,r10
ram:000bb0e6  shr 0x1,r10
ram:000bb0e8  mulh r27,r10
ram:000bb0ea  mov r25,r11
ram:000bb0ec  mulh r27,r11
ram:000bb0ee  shl 0x10,r10
ram:000bb0f0  add r10,r11
ram:000bb0f2  mov r27,r10
ram:000bb0f4  shr 0xf,r10
ram:000bb0f6  add 0x1,r10
ram:000bb0f8  shr 0x1,r10
ram:000bb0fa  mulh r25,r10
ram:000bb0fc  shl 0x10,r10
ram:000bb0fe  add r10,r11
ram:000bb100  br 0x000bb17a
ram:000bb102  LAB_ram_000bb102: ld.w 0x18[sp],r6
ram:000bb106  mov r29,r7
ram:000bb108  add r20,r7
ram:000bb10a  mov r25,r8
ram:000bb10c  mov r6,r11
ram:000bb10e  mov r6,r10
ram:000bb110  shr 0xf,r10
ram:000bb112  add 0x1,r10
ram:000bb114  shr 0x1,r10
ram:000bb116  mulh r24,r10
ram:000bb118  mulh r24,r11
ram:000bb11a  mov 0x1,r9
ram:000bb11c  shl 0x10,r10
ram:000bb11e  add r10,r11
ram:000bb120  mov r24,r10
ram:000bb122  shr 0xf,r10
ram:000bb124  add 0x1,r10
ram:000bb126  shr 0x1,r10
ram:000bb128  mulh r6,r10
ram:000bb12a  add r21,r6
ram:000bb12c  st.w r9,0x0[sp]
ram:000bb130  st.w r9,0x4[sp]
ram:000bb134  st.w r22,0x8[sp]
ram:000bb138  st.w r27,0xc[sp]
ram:000bb13c  shl 0x10,r10
ram:000bb13e  add r10,r11
ram:000bb140  add r23,r11
ram:000bb142  st.w r11,0x10[sp]
ram:000bb146  st.w r0,0x14[sp]
ram:000bb14a  jarl 0x000b75e6,lp
ram:000bb14e  ld.w 0x18[sp],r13
ram:000bb152  ld.w 0x8[r26],r12
ram:000bb156  mov r26,r6
ram:000bb158  mov r29,r8
ram:000bb15a  add r25,r13
ram:000bb15c  st.w r13,0x18[sp]
ram:000bb160  ld.w 0x14[r12],r12
ram:000bb164  movea 0x18,sp,r7
ram:000bb168  movhi 0xc,r0,lp
ram:000bb16c  movea -0x4e8e,lp,lp
ram:000bb170  jmp [r12]
ram:000bb172  mov r10,r25
ram:000bb174  LAB_ram_000bb174: cmp r0,r25
ram:000bb176  bne 0x000bb102
ram:000bb178  mov r27,r11
ram:000bb17a  LAB_ram_000bb17a: add r11,r23
ram:000bb17c  add 0x1,r29
ram:000bb17e  LAB_ram_000bb17e: ld.w 0x20[sp],r18
ram:000bb182  cmp r18,r29
ram:000bb184  bge 0x000bb18a
ram:000bb186  jr 0x000bb05a
ram:000bb18a  LAB_ram_000bb18a: br 0x000bb1b4
ram:000bb18c  LAB_ram_000bb18c: mov r21,r6
ram:000bb18e  mov r20,r7
ram:000bb190  mov r19,r9
ram:000bb192  mov 0x1,r10
ram:000bb194  ld.h 0x4[r28],r8
ram:000bb198  st.w r10,0x0[sp]
ram:000bb19c  st.w r10,0x4[sp]
ram:000bb1a0  st.w r22,0x8[sp]
ram:000bb1a4  st.w r27,0xc[sp]
ram:000bb1a8  st.w r23,0x10[sp]
ram:000bb1ac  st.w r0,0x14[sp]
ram:000bb1b0  jarl 0x000b75e6,lp
ram:000bb1b4  LAB_ram_000bb1b4: ld.w 0x48[sp],r20
ram:000bb1b8  ld.w 0x44[sp],r21
ram:000bb1bc  ld.w 0x40[sp],r22
ram:000bb1c0  ld.w 0x3c[sp],r23
ram:000bb1c4  ld.w 0x38[sp],r24
ram:000bb1c8  ld.w 0x34[sp],r25
ram:000bb1cc  ld.w 0x30[sp],r26
ram:000bb1d0  ld.w 0x2c[sp],r27
ram:000bb1d4  ld.w 0x28[sp],r28
ram:000bb1d8  ld.w 0x24[sp],r29
ram:000bb1dc  ld.w 0x4c[sp],lp
ram:000bb1e0  addi 0x50,sp,sp
ram:000bb1e4  jmp [lp]
*/
