// FUN_ram_000a2ed4 @ ram:000a2ed4  (252 bytes)

void FUN_ram_000a2ed4(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(byte *)(param_1 + 2) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 2) * 0x2c;
    puVar2 = &DAT_ram_0104209c + iVar1;
    if (*(int *)(&DAT_ram_010420a0 + iVar1) == 6) {
      if (*(int *)(&DAT_ram_010420b0 + iVar1) == 0) {
        *(undefined4 *)(&DAT_ram_010420b0 + iVar1) = 2;
        (&DAT_ram_010420c4)[iVar1] = 3;
        *(undefined4 *)(&DAT_ram_010420b4 + iVar1) = *param_1;
        *(undefined4 *)(&DAT_ram_010420b8 + iVar1) = param_1[1];
        *(undefined4 *)(&DAT_ram_010420bc + iVar1) = param_1[2];
        FUN_ram_000a43a0(puVar2);
        FUN_ram_0003a7de(*(undefined4 *)(&DAT_ram_010420c0 + iVar1),0xfa,0xd);
      }
      else {
        FUN_ram_0002ea64(DAT_ram_01041e08,1);
        log_printf("ProcessKeyGroupTransfer: Key group 0x%x is not idle",*puVar2);
      }
    }
    else {
      FUN_ram_000a4626(*param_1,*(undefined1 *)(param_1 + 2),0);
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("ProcessKeyGroupTransfer: Display is not key owner for key group 0x%x, explicit transfer not possible."
                 ,*puVar2);
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("ProcessKeyGroupTransfer: Unknown key group 0x%x from FU 0x%x",
               *(undefined1 *)(param_1 + 2),*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a2ed4  add -0xc,sp
ram:000a2ed6  st.w lp,0x8[sp]
ram:000a2eda  st.w r28,0x4[sp]
ram:000a2ede  st.w r29,0x0[sp]
ram:000a2ee2  mov r6,r28
ram:000a2ee4  ld.bu 0x8[r28],r17
ram:000a2ee8  cmp 0x7,r17
ram:000a2eea  bnc 0x000a2f9e
ram:000a2eec  ld.bu 0x8[r28],r15
ram:000a2ef0  mulhi 0x2c,r15,r16
ram:000a2ef4  mov 0x104209c,r14
ram:000a2efa  mov r16,r29
ram:000a2efc  add r14,r29
ram:000a2efe  ld.w 0x4[r29],r13
ram:000a2f02  cmp 0x6,r13
ram:000a2f04  bne 0x000a2f6e
ram:000a2f06  ld.w 0x14[r29],r12
ram:000a2f0a  cmp r0,r12
ram:000a2f0c  bne 0x000a2f4e
ram:000a2f0e  mov 0x2,r11
ram:000a2f10  st.w r11,0x14[r29]
ram:000a2f14  mov 0x3,r10
ram:000a2f16  st.b r10,0x28[r29]
ram:000a2f1a  mov r28,r17
ram:000a2f1c  movea 0x18,r29,r16
ram:000a2f20  ld.w 0x0[r17],r15
ram:000a2f24  st.w r15,0x0[r16]
ram:000a2f28  ld.w 0x4[r17],r14
ram:000a2f2c  st.w r14,0x4[r16]
ram:000a2f30  ld.w 0x8[r17],r13
ram:000a2f34  st.w r13,0x8[r16]
ram:000a2f38  mov r29,r6
ram:000a2f3a  jarl 0x000a43a0,lp
ram:000a2f3e  ld.w 0x24[r29],r6
ram:000a2f42  movea 0xfa,r0,r7
ram:000a2f46  mov 0xd,r8
ram:000a2f48  jarl 0x0003a7de,lp
ram:000a2f4c  br 0x000a2fc0
ram:000a2f4e  LAB_ram_000a2f4e: movhi 0x104,r0,r6
ram:000a2f52  ld.w 0x1e08[r6],r6
ram:000a2f56  mov 0x1,r7
ram:000a2f58  jarl 0x0002ea64,lp
ram:000a2f5c  ld.bu 0x0[r29],r12
ram:000a2f60  mov r12,r7
ram:000a2f62  mov 0xdbfa0,r6
ram:000a2f68  jarl 0x0002eac0,lp
ram:000a2f6c  br 0x000a2fc0
ram:000a2f6e  LAB_ram_000a2f6e: ld.w 0x0[r28],r6
ram:000a2f72  ld.bu 0x8[r28],r11
ram:000a2f76  mov r11,r7
ram:000a2f78  mov 0x0,r8
ram:000a2f7a  jarl 0x000a4626,lp
ram:000a2f7e  movhi 0x104,r0,r6
ram:000a2f82  ld.w 0x1e08[r6],r6
ram:000a2f86  mov 0x1,r7
ram:000a2f88  jarl 0x0002ea64,lp
ram:000a2f8c  ld.bu 0x0[r29],r10
ram:000a2f90  mov r10,r7
ram:000a2f92  mov 0xdc014,r6
ram:000a2f98  jarl 0x0002eac0,lp
ram:000a2f9c  br 0x000a2fc0
ram:000a2f9e  LAB_ram_000a2f9e: movhi 0x104,r0,r6
ram:000a2fa2  ld.w 0x1e08[r6],r6
ram:000a2fa6  mov 0x1,r7
ram:000a2fa8  jarl 0x0002ea64,lp
ram:000a2fac  ld.bu 0x8[r28],r17
ram:000a2fb0  mov r17,r7
ram:000a2fb2  ld.w 0x0[r28],r8
ram:000a2fb6  mov 0xdbfd4,r6
ram:000a2fbc  jarl 0x0002eac0,lp
ram:000a2fc0  LAB_ram_000a2fc0: ld.w 0x8[sp],lp
ram:000a2fc4  ld.w 0x0[sp],r29
ram:000a2fc8  ld.w 0x4[sp],r28
ram:000a2fcc  add 0xc,sp
ram:000a2fce  jmp [lp]
*/
