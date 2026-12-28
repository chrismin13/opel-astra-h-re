// FUN_ram_000a3dfe @ ram:000a3dfe  (346 bytes)

void FUN_ram_000a3dfe(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = (short)param_1 * 0x2c;
  pcVar3 = &DAT_ram_0104209c + iVar2;
  if (*(int *)(&DAT_ram_010420b0 + iVar2) == 0) {
    FUN_ram_0002ea64(DAT_ram_01041e08,1);
    log_printf("HandleKeyGroupAlarm: Key group 0x%x was idle after alarm",
               *(undefined4 *)(&DAT_ram_010420b0 + iVar2),*pcVar3);
    return;
  }
  FUN_ram_0002ea64(DAT_ram_01041e08,1);
  log_printf("HandleKeyGroupAlarm: Alarm triggered for key group 0x%x. State: 0x%x.",param_1,
             *(undefined4 *)(&DAT_ram_010420b0 + iVar2));
  uVar1 = *(uint *)(&DAT_ram_010420b0 + iVar2);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      *(undefined4 *)(&DAT_ram_010420b0 + iVar2) = 0;
      FUN_ram_000a45a0(*(undefined4 *)(&DAT_ram_010420b4 + iVar2),*pcVar3,0,0);
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending request in key group 0x%x"
                 ,*pcVar3);
      return;
    }
    if (uVar1 < 3) {
      *(undefined4 *)(&DAT_ram_010420b0 + iVar2) = 0;
      FUN_ram_000a4626(*(undefined4 *)(&DAT_ram_010420b4 + iVar2),*pcVar3,0);
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending transfer in key group 0x%x"
                 ,*pcVar3);
      return;
    }
    if (uVar1 == 3) {
      *(undefined4 *)(&DAT_ram_010420b0 + iVar2) = 0;
      if (*pcVar3 == '\0') {
        FUN_ram_000a4626(*(undefined4 *)(&DAT_ram_010420b4 + iVar2),*pcVar3,0);
      }
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleKeyGroupAlarm: No response within 250 ms for pending release in key group 0x%x"
                 ,*pcVar3);
      return;
    }
  }
  FUN_ram_0002ea64(DAT_ram_01041e08,1);
  log_printf("HandleKeyGroupAlarm: Unknown state 0x%x for key group 0x%x after maximum number of retries"
             ,*(undefined4 *)(&DAT_ram_010420b0 + iVar2),*pcVar3);
  return;
}


/* ---- disassembly ----
ram:000a3dfe  add -0xc,sp
ram:000a3e00  st.w lp,0x8[sp]
ram:000a3e04  st.w r28,0x4[sp]
ram:000a3e08  st.w r29,0x0[sp]
ram:000a3e0c  mov r6,r28
ram:000a3e0e  mov r28,r17
ram:000a3e10  sxh r17
ram:000a3e12  mulhi 0x2c,r17,r16
ram:000a3e16  mov 0x104209c,r15
ram:000a3e1c  mov r16,r29
ram:000a3e1e  add r15,r29
ram:000a3e20  ld.w 0x14[r29],r14
ram:000a3e24  cmp r0,r14
ram:000a3e26  bne 0x000a3e2c
ram:000a3e28  jr 0x000a3f26
ram:000a3e2c  LAB_ram_000a3e2c: movhi 0x104,r0,r6
ram:000a3e30  ld.w 0x1e08[r6],r6
ram:000a3e34  mov 0x1,r7
ram:000a3e36  jarl 0x0002ea64,lp
ram:000a3e3a  mov r28,r7
ram:000a3e3c  ld.w 0x14[r29],r8
ram:000a3e40  mov 0xdcbb0,r6
ram:000a3e46  jarl 0x0002eac0,lp
ram:000a3e4a  ld.w 0x14[r29],r10
ram:000a3e4e  cmp 0x1,r10
ram:000a3e50  bc 0x000a3f02
ram:000a3e52  be 0x000a3e5c
ram:000a3e54  cmp 0x3,r10
ram:000a3e56  bc 0x000a3ece
ram:000a3e58  be 0x000a3e92
ram:000a3e5a  br 0x000a3f02
ram:000a3e5c  LAB_ram_000a3e5c: st.w r0,0x14[r29]
ram:000a3e60  ld.w 0x18[r29],r6
ram:000a3e64  ld.bu 0x0[r29],r13
ram:000a3e68  mov r13,r7
ram:000a3e6a  mov 0x0,r8
ram:000a3e6c  mov 0x0,r9
ram:000a3e6e  jarl 0x000a45a0,lp
ram:000a3e72  movhi 0x104,r0,r6
ram:000a3e76  ld.w 0x1e08[r6],r6
ram:000a3e7a  mov 0x1,r7
ram:000a3e7c  jarl 0x0002ea64,lp
ram:000a3e80  ld.bu 0x0[r29],r12
ram:000a3e84  mov r12,r7
ram:000a3e86  mov 0xdcbf8,r6
ram:000a3e8c  jarl 0x0002eac0,lp
ram:000a3e90  br 0x000a3f48
ram:000a3e92  LAB_ram_000a3e92: st.w r0,0x14[r29]
ram:000a3e96  ld.bu 0x0[r29],r11
ram:000a3e9a  cmp r0,r11
ram:000a3e9c  bne 0x000a3eae
ram:000a3e9e  ld.w 0x18[r29],r6
ram:000a3ea2  ld.bu 0x0[r29],r10
ram:000a3ea6  mov r10,r7
ram:000a3ea8  mov 0x0,r8
ram:000a3eaa  jarl 0x000a4626,lp
ram:000a3eae  LAB_ram_000a3eae: movhi 0x104,r0,r6
ram:000a3eb2  ld.w 0x1e08[r6],r6
ram:000a3eb6  mov 0x1,r7
ram:000a3eb8  jarl 0x0002ea64,lp
ram:000a3ebc  ld.bu 0x0[r29],r17
ram:000a3ec0  mov r17,r7
ram:000a3ec2  mov 0xdcc50,r6
ram:000a3ec8  jarl 0x0002eac0,lp
ram:000a3ecc  br 0x000a3f48
ram:000a3ece  LAB_ram_000a3ece: st.w r0,0x14[r29]
ram:000a3ed2  ld.w 0x18[r29],r6
ram:000a3ed6  ld.bu 0x0[r29],r16
ram:000a3eda  mov r16,r7
ram:000a3edc  mov 0x0,r8
ram:000a3ede  jarl 0x000a4626,lp
ram:000a3ee2  movhi 0x104,r0,r6
ram:000a3ee6  ld.w 0x1e08[r6],r6
ram:000a3eea  mov 0x1,r7
ram:000a3eec  jarl 0x0002ea64,lp
ram:000a3ef0  ld.bu 0x0[r29],r15
ram:000a3ef4  mov r15,r7
ram:000a3ef6  mov 0xdcca8,r6
ram:000a3efc  jarl 0x0002eac0,lp
ram:000a3f00  br 0x000a3f48
ram:000a3f02  LAB_ram_000a3f02: movhi 0x104,r0,r6
ram:000a3f06  ld.w 0x1e08[r6],r6
ram:000a3f0a  mov 0x1,r7
ram:000a3f0c  jarl 0x0002ea64,lp
ram:000a3f10  ld.w 0x14[r29],r7
ram:000a3f14  ld.bu 0x0[r29],r14
ram:000a3f18  mov r14,r8
ram:000a3f1a  mov 0xdcd00,r6
ram:000a3f20  jarl 0x0002eac0,lp
ram:000a3f24  br 0x000a3f48
ram:000a3f26  LAB_ram_000a3f26: movhi 0x104,r0,r6
ram:000a3f2a  ld.w 0x1e08[r6],r6
ram:000a3f2e  mov 0x1,r7
ram:000a3f30  jarl 0x0002ea64,lp
ram:000a3f34  ld.w 0x14[r29],r7
ram:000a3f38  ld.bu 0x0[r29],r13
ram:000a3f3c  mov r13,r8
ram:000a3f3e  mov 0xdcb74,r6
ram:000a3f44  jarl 0x0002eac0,lp
ram:000a3f48  LAB_ram_000a3f48: ld.w 0x8[sp],lp
ram:000a3f4c  ld.w 0x0[sp],r29
ram:000a3f50  ld.w 0x4[sp],r28
ram:000a3f54  add 0xc,sp
ram:000a3f56  jmp [lp]
*/
