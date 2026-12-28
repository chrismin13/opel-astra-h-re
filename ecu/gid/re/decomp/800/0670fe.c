// FUN_ram_000670fe @ ram:000670fe  (280 bytes)

void FUN_ram_000670fe(undefined4 param_1,int *param_2)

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
    uVar3 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar3,2);
    log_printf("DAH_WOD_IND with no data (len = %d)!\n",(short)param_2[1]);
  }
  else {
    uVar4 = 0;
    while (uVar4 < *(ushort *)(param_2 + 1)) {
      uVar1 = *(undefined1 *)(*param_2 + uVar4);
      iVar2 = FUN_ram_00066494(&DAT_ram_01029be0,(undefined1 *)(*param_2 + uVar4),
                               *(ushort *)(param_2 + 1) - uVar4 & 0xffff);
      uVar5 = uVar4 + iVar2 & 0xffff;
      if (iVar2 == 0) {
        uVar3 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar3,2);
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
        FUN_ram_00039014(&uStack_18);
        FUN_ram_0003908e(auStack_20,DAT_ram_01000494,DAT_ram_01000498,uStack_18,uStack_14);
        uVar4 = uVar5;
        if (4 < auStack_20[0]) {
          FUN_ram_00008a18();
          DAT_ram_01000494 = uStack_18;
          DAT_ram_01000498 = uStack_14;
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000670fe  addi -0x24,sp,sp
ram:00067102  st.w lp,0x20[sp]
ram:00067106  st.w r27,0x1c[sp]
ram:0006710a  st.w r29,0x14[sp]
ram:0006710e  st.w r28,0x18[sp]
ram:00067112  mov r7,r28
ram:00067114  ld.hu 0x4[r28],r17
ram:00067118  cmp r0,r17
ram:0006711a  be 0x000671e6
ram:0006711c  mov 0x0,r29
ram:0006711e  br 0x000671dc
ram:00067120  LAB_ram_00067120: ld.w 0x0[r28],r7
ram:00067124  sub r29,r8
ram:00067126  zxh r8
ram:00067128  mov 0x1029be0,r6
ram:0006712e  add r29,r7
ram:00067130  ld.bu 0x0[r7],r27
ram:00067134  jarl 0x00066494,lp
ram:00067138  add r10,r29
ram:0006713a  zxh r29
ram:0006713c  cmp r0,r10
ram:0006713e  bne 0x00067184
ram:00067140  jarl 0x00050d76,lp
ram:00067144  mov r10,r6
ram:00067146  mov 0x2,r7
ram:00067148  jarl 0x0002ed06,lp
ram:0006714c  mov r27,r7
ram:0006714e  mov r29,r8
ram:00067150  mov 0xd1f5c,r6
ram:00067156  jarl 0x0002ed62,lp
ram:0006715a  ld.hu 0x4[r28],r10
ram:0006715e  addi 0x3,r29,r13
ram:00067162  cmp r10,r13
ram:00067164  bge 0x00067180
ram:00067166  ld.w 0x0[r28],r12
ram:0006716a  add r29,r12
ram:0006716c  ld.bu 0x1[r12],r10
ram:00067170  ld.bu 0x2[r12],r16
ram:00067174  shl 0x8,r10
ram:00067176  add 0x3,r16
ram:00067178  or r10,r16
ram:0006717a  add r16,r29
ram:0006717c  zxh r29
ram:0006717e  br 0x000671dc
ram:00067180  LAB_ram_00067180: mov r10,r29
ram:00067182  br 0x000671dc
ram:00067184  LAB_ram_00067184: ld.hu 0x4[r28],r12
ram:00067188  cmp r12,r29
ram:0006718a  bnc 0x00067200
ram:0006718c  movea 0xc,sp,r6
ram:00067190  jarl 0x00039014,lp
ram:00067194  movhi 0x100,r0,r10
ram:00067198  ld.w 0x494[r10],r7
ram:0006719c  ld.w 0x10[sp],r11
ram:000671a0  movea 0x494,r10,r10
ram:000671a4  ld.w 0x4[r10],r8
ram:000671a8  ld.w 0xc[sp],r9
ram:000671ac  movea 0x4,sp,r6
ram:000671b0  st.w r11,0x0[sp]
ram:000671b4  jarl 0x0003908e,lp
ram:000671b8  ld.w 0x4[sp],r10
ram:000671bc  cmp 0x5,r10
ram:000671be  bc 0x000671dc
ram:000671c0  jarl 0x00008a18,lp
ram:000671c4  ld.w 0xc[sp],r15
ram:000671c8  movhi 0x100,r0,r16
ram:000671cc  st.w r15,0x494[r16]
ram:000671d0  ld.w 0x10[sp],r14
ram:000671d4  movea 0x494,r16,r16
ram:000671d8  st.w r14,0x4[r16]
ram:000671dc  LAB_ram_000671dc: ld.hu 0x4[r28],r8
ram:000671e0  cmp r8,r29
ram:000671e2  bc 0x00067120
ram:000671e4  br 0x00067200
ram:000671e6  LAB_ram_000671e6: jarl 0x00050d76,lp
ram:000671ea  mov r10,r6
ram:000671ec  mov 0x2,r7
ram:000671ee  jarl 0x0002ed06,lp
ram:000671f2  ld.hu 0x4[r28],r7
ram:000671f6  mov 0xd1f34,r6
ram:000671fc  jarl 0x0002ed62,lp
ram:00067200  LAB_ram_00067200: ld.w 0x1c[sp],r27
ram:00067204  ld.w 0x18[sp],r28
ram:00067208  ld.w 0x14[sp],r29
ram:0006720c  ld.w 0x20[sp],lp
ram:00067210  addi 0x24,sp,sp
ram:00067214  jmp [lp]
*/
