// FUN_ram_00067138 @ ram:00067138  (280 bytes)

void FUN_ram_00067138(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((short)param_2[1] == 0) {
    uVar3 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar3,2);
    log_printf("DAH_WOD_IND with no data (len = %d)!\n",(short)param_2[1]);
  }
  else {
    uVar4 = 0;
    while (uVar4 < *(ushort *)(param_2 + 1)) {
      uVar1 = *(undefined1 *)(*param_2 + uVar4);
      iVar2 = FUN_ram_000664ce(&DAT_ram_01029d10,(undefined1 *)(*param_2 + uVar4),
                               *(ushort *)(param_2 + 1) - uVar4 & 0xffff);
      uVar5 = uVar4 + iVar2 & 0xffff;
      if (iVar2 == 0) {
        uVar3 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar3,2);
        log_printf("Uncorrect formatted WOD frame with Sub type 0x%x at position %d in WOD-frame!\n"
                   ,uVar1,uVar5);
        uVar4 = (uint)*(ushort *)(param_2 + 1);
        if (uVar5 + 3 < uVar4) {
          uVar4 = uVar5 + (*(byte *)(*param_2 + uVar5 + 2) + 3 |
                          (uint)*(byte *)(*param_2 + uVar5 + 1) << 8) & 0xffff;
        }
      }
      else {
        if (*(ushort *)(param_2 + 1) <= uVar5) {
          return;
        }
        FUN_ram_00038d72(&uStack_18);
        FUN_ram_00038dec(auStack_20,DAT_ram_01000498,DAT_ram_0100049c,uStack_18,uStack_14);
        uVar4 = uVar5;
        if (4 < auStack_20[0]) {
          FUN_ram_00008a18();
          DAT_ram_01000498 = uStack_18;
          DAT_ram_0100049c = uStack_14;
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067138  addi -0x24,sp,sp
ram:0006713c  st.w lp,0x20[sp]
ram:00067140  st.w r27,0x1c[sp]
ram:00067144  st.w r29,0x14[sp]
ram:00067148  st.w r28,0x18[sp]
ram:0006714c  mov r7,r28
ram:0006714e  ld.hu 0x4[r28],r17
ram:00067152  cmp r0,r17
ram:00067154  be 0x00067220
ram:00067156  mov 0x0,r29
ram:00067158  br 0x00067216
ram:0006715a  LAB_ram_0006715a: ld.w 0x0[r28],r7
ram:0006715e  sub r29,r8
ram:00067160  zxh r8
ram:00067162  mov 0x1029d10,r6
ram:00067168  add r29,r7
ram:0006716a  ld.bu 0x0[r7],r27
ram:0006716e  jarl 0x000664ce,lp
ram:00067172  add r10,r29
ram:00067174  zxh r29
ram:00067176  cmp r0,r10
ram:00067178  bne 0x000671be
ram:0006717a  jarl 0x00050d98,lp
ram:0006717e  mov r10,r6
ram:00067180  mov 0x2,r7
ram:00067182  jarl 0x0002ea64,lp
ram:00067186  mov r27,r7
ram:00067188  mov r29,r8
ram:0006718a  mov 0xd2f80,r6
ram:00067190  jarl 0x0002eac0,lp
ram:00067194  ld.hu 0x4[r28],r10
ram:00067198  addi 0x3,r29,r13
ram:0006719c  cmp r10,r13
ram:0006719e  bge 0x000671ba
ram:000671a0  ld.w 0x0[r28],r12
ram:000671a4  add r29,r12
ram:000671a6  ld.bu 0x1[r12],r10
ram:000671aa  ld.bu 0x2[r12],r16
ram:000671ae  shl 0x8,r10
ram:000671b0  add 0x3,r16
ram:000671b2  or r10,r16
ram:000671b4  add r16,r29
ram:000671b6  zxh r29
ram:000671b8  br 0x00067216
ram:000671ba  LAB_ram_000671ba: mov r10,r29
ram:000671bc  br 0x00067216
ram:000671be  LAB_ram_000671be: ld.hu 0x4[r28],r12
ram:000671c2  cmp r12,r29
ram:000671c4  bnc 0x0006723a
ram:000671c6  movea 0xc,sp,r6
ram:000671ca  jarl 0x00038d72,lp
ram:000671ce  movhi 0x100,r0,r10
ram:000671d2  ld.w 0x498[r10],r7
ram:000671d6  ld.w 0x10[sp],r11
ram:000671da  movea 0x498,r10,r10
ram:000671de  ld.w 0x4[r10],r8
ram:000671e2  ld.w 0xc[sp],r9
ram:000671e6  movea 0x4,sp,r6
ram:000671ea  st.w r11,0x0[sp]
ram:000671ee  jarl 0x00038dec,lp
ram:000671f2  ld.w 0x4[sp],r10
ram:000671f6  cmp 0x5,r10
ram:000671f8  bc 0x00067216
ram:000671fa  jarl 0x00008a18,lp
ram:000671fe  ld.w 0xc[sp],r15
ram:00067202  movhi 0x100,r0,r16
ram:00067206  st.w r15,0x498[r16]
ram:0006720a  ld.w 0x10[sp],r14
ram:0006720e  movea 0x498,r16,r16
ram:00067212  st.w r14,0x4[r16]
ram:00067216  LAB_ram_00067216: ld.hu 0x4[r28],r8
ram:0006721a  cmp r8,r29
ram:0006721c  bc 0x0006715a
ram:0006721e  br 0x0006723a
ram:00067220  LAB_ram_00067220: jarl 0x00050d98,lp
ram:00067224  mov r10,r6
ram:00067226  mov 0x2,r7
ram:00067228  jarl 0x0002ea64,lp
ram:0006722c  ld.hu 0x4[r28],r7
ram:00067230  mov 0xd2f58,r6
ram:00067236  jarl 0x0002eac0,lp
ram:0006723a  LAB_ram_0006723a: ld.w 0x1c[sp],r27
ram:0006723e  ld.w 0x18[sp],r28
ram:00067242  ld.w 0x14[sp],r29
ram:00067246  ld.w 0x20[sp],lp
ram:0006724a  addi 0x24,sp,sp
ram:0006724e  jmp [lp]
*/
