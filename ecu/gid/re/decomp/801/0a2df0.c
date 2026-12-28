// FUN_ram_000a2df0 @ ram:000a2df0  (228 bytes)

void FUN_ram_000a2df0(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    puVar2 = &DAT_ram_0104209c + iVar1;
    if (*(int *)(&DAT_ram_010420a0 + iVar1) == 6) {
      FUN_ram_000a4534(*(undefined4 *)(&DAT_ram_010420a4 + iVar1),
                       *(undefined4 *)(&DAT_ram_010420a8 + iVar1),*puVar2);
      *(undefined4 *)(&DAT_ram_010420a4 + iVar1) = *(undefined4 *)(&DAT_ram_010420a8 + iVar1);
      (&DAT_ram_010420ac)[iVar1] = 0;
    }
    else if (*(int *)(&DAT_ram_010420b0 + iVar1) == 0) {
      *(undefined4 *)(&DAT_ram_010420b0 + iVar1) = 3;
      (&DAT_ram_010420c4)[iVar1] = 3;
      *(undefined4 *)(&DAT_ram_010420b4 + iVar1) = *param_1;
      *(undefined4 *)(&DAT_ram_010420b8 + iVar1) = param_1[1];
      FUN_ram_000a43a0(puVar2);
      FUN_ram_0003a7de(*(undefined4 *)(&DAT_ram_010420c0 + iVar1),0xfa,0xd);
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("ProcessKeyGroupRelease: Key group 0x%x is not idle",*puVar2);
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("ProcessKeyGroupRelease: Unknown key group 0x%x from FU 0x%x",
               *(undefined1 *)(param_1 + 1),*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a2df0  add -0xc,sp
ram:000a2df2  st.w lp,0x8[sp]
ram:000a2df6  st.w r28,0x4[sp]
ram:000a2dfa  st.w r29,0x0[sp]
ram:000a2dfe  mov r6,r28
ram:000a2e00  ld.bu 0x4[r28],r17
ram:000a2e04  cmp 0x7,r17
ram:000a2e06  bnc 0x000a2ea2
ram:000a2e08  ld.bu 0x4[r28],r15
ram:000a2e0c  mulhi 0x2c,r15,r16
ram:000a2e10  mov 0x104209c,r14
ram:000a2e16  mov r16,r29
ram:000a2e18  add r14,r29
ram:000a2e1a  ld.w 0x4[r29],r13
ram:000a2e1e  cmp 0x6,r13
ram:000a2e20  bne 0x000a2e42
ram:000a2e22  ld.w 0x8[r29],r6
ram:000a2e26  ld.w 0xc[r29],r7
ram:000a2e2a  ld.bu 0x0[r29],r12
ram:000a2e2e  mov r12,r8
ram:000a2e30  jarl 0x000a4534,lp
ram:000a2e34  ld.w 0xc[r29],r11
ram:000a2e38  st.w r11,0x8[r29]
ram:000a2e3c  st.b r0,0x10[r29]
ram:000a2e40  br 0x000a2ec4
ram:000a2e42  LAB_ram_000a2e42: ld.w 0x14[r29],r10
ram:000a2e46  cmp r0,r10
ram:000a2e48  bne 0x000a2e82
ram:000a2e4a  mov 0x3,r17
ram:000a2e4c  st.w r17,0x14[r29]
ram:000a2e50  mov 0x3,r16
ram:000a2e52  st.b r16,0x28[r29]
ram:000a2e56  mov r28,r15
ram:000a2e58  movea 0x18,r29,r14
ram:000a2e5c  ld.w 0x0[r15],r13
ram:000a2e60  st.w r13,0x0[r14]
ram:000a2e64  ld.w 0x4[r15],r12
ram:000a2e68  st.w r12,0x4[r14]
ram:000a2e6c  mov r29,r6
ram:000a2e6e  jarl 0x000a43a0,lp
ram:000a2e72  ld.w 0x24[r29],r6
ram:000a2e76  movea 0xfa,r0,r7
ram:000a2e7a  mov 0xd,r8
ram:000a2e7c  jarl 0x0003a7de,lp
ram:000a2e80  br 0x000a2ec4
ram:000a2e82  LAB_ram_000a2e82: movhi 0x104,r0,r6
ram:000a2e86  ld.w 0x1e08[r6],r6
ram:000a2e8a  mov 0x1,r7
ram:000a2e8c  jarl 0x0002ea64,lp
ram:000a2e90  ld.bu 0x0[r29],r11
ram:000a2e94  mov r11,r7
ram:000a2e96  mov 0xdbf6c,r6
ram:000a2e9c  jarl 0x0002eac0,lp
ram:000a2ea0  br 0x000a2ec4
ram:000a2ea2  LAB_ram_000a2ea2: movhi 0x104,r0,r6
ram:000a2ea6  ld.w 0x1e08[r6],r6
ram:000a2eaa  mov 0x1,r7
ram:000a2eac  jarl 0x0002ea64,lp
ram:000a2eb0  ld.bu 0x4[r28],r10
ram:000a2eb4  mov r10,r7
ram:000a2eb6  ld.w 0x0[r28],r8
ram:000a2eba  mov 0xdbf30,r6
ram:000a2ec0  jarl 0x0002eac0,lp
ram:000a2ec4  LAB_ram_000a2ec4: ld.w 0x8[sp],lp
ram:000a2ec8  ld.w 0x0[sp],r29
ram:000a2ecc  ld.w 0x4[sp],r28
ram:000a2ed0  add 0xc,sp
ram:000a2ed2  jmp [lp]
*/
