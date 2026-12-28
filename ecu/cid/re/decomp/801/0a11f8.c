// Key_ProcessGroupTransfer @ ram:000a11f8  (252 bytes)

/* Hands it to another unit */

void Key_ProcessGroupTransfer(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(byte *)(param_1 + 2) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 2) * 0x2c;
    puVar2 = &key_group_state + iVar1;
    if (*(int *)(&DAT_ram_010c2698 + iVar1) == 6) {
      if (*(int *)(&DAT_ram_010c26a8 + iVar1) == 0) {
        *(undefined4 *)(&DAT_ram_010c26a8 + iVar1) = 2;
        (&DAT_ram_010c26bc)[iVar1] = 3;
        *(undefined4 *)(&DAT_ram_010c26ac + iVar1) = *param_1;
        *(undefined4 *)(&DAT_ram_010c26b0 + iVar1) = param_1[1];
        *(undefined4 *)(&DAT_ram_010c26b4 + iVar1) = param_1[2];
        Key_SendGroupTransfer(puVar2);
        alarm_set(*(undefined4 *)(&DAT_ram_010c26b8 + iVar1),0xfa,0xd);
      }
      else {
        log_begin_module(DAT_ram_010c2400,1);
        log_printf("ProcessKeyGroupTransfer: Key group 0x%x is not idle",*puVar2);
      }
    }
    else {
      Key_SendTransferResponse(*param_1,*(undefined1 *)(param_1 + 2),0);
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("ProcessKeyGroupTransfer: Display is not key owner for key group 0x%x, explicit transfer not possible."
                 ,*puVar2);
    }
  }
  else {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("ProcessKeyGroupTransfer: Unknown key group 0x%x from FU 0x%x",
               *(undefined1 *)(param_1 + 2),*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a11f8  add -0xc,sp
ram:000a11fa  st.w lp,0x8[sp]
ram:000a11fe  st.w r28,0x4[sp]
ram:000a1202  st.w r29,0x0[sp]
ram:000a1206  mov r6,r28
ram:000a1208  ld.bu 0x8[r28],r17
ram:000a120c  cmp 0x7,r17
ram:000a120e  bnc 0x000a12c2
ram:000a1210  ld.bu 0x8[r28],r15
ram:000a1214  mulhi 0x2c,r15,r16
ram:000a1218  mov 0x10c2694,r14
ram:000a121e  mov r16,r29
ram:000a1220  add r14,r29
ram:000a1222  ld.w 0x4[r29],r13
ram:000a1226  cmp 0x6,r13
ram:000a1228  bne 0x000a1292
ram:000a122a  ld.w 0x14[r29],r12
ram:000a122e  cmp r0,r12
ram:000a1230  bne 0x000a1272
ram:000a1232  mov 0x2,r11
ram:000a1234  st.w r11,0x14[r29]
ram:000a1238  mov 0x3,r10
ram:000a123a  st.b r10,0x28[r29]
ram:000a123e  mov r28,r17
ram:000a1240  movea 0x18,r29,r16
ram:000a1244  ld.w 0x0[r17],r15
ram:000a1248  st.w r15,0x0[r16]
ram:000a124c  ld.w 0x4[r17],r14
ram:000a1250  st.w r14,0x4[r16]
ram:000a1254  ld.w 0x8[r17],r13
ram:000a1258  st.w r13,0x8[r16]
ram:000a125c  mov r29,r6
ram:000a125e  jarl 0x000a26c4,lp
ram:000a1262  ld.w 0x24[r29],r6
ram:000a1266  movea 0xfa,r0,r7
ram:000a126a  mov 0xd,r8
ram:000a126c  jarl 0x0003a03c,lp
ram:000a1270  br 0x000a12e4
ram:000a1272  LAB_ram_000a1272: movhi 0x10c,r0,r6
ram:000a1276  ld.w 0x2400[r6],r6
ram:000a127a  mov 0x1,r7
ram:000a127c  jarl 0x0002e1d4,lp
ram:000a1280  ld.bu 0x0[r29],r12
ram:000a1284  mov r12,r7
ram:000a1286  mov 0xd7830,r6
ram:000a128c  jarl 0x0002e230,lp
ram:000a1290  br 0x000a12e4
ram:000a1292  LAB_ram_000a1292: ld.w 0x0[r28],r6
ram:000a1296  ld.bu 0x8[r28],r11
ram:000a129a  mov r11,r7
ram:000a129c  mov 0x0,r8
ram:000a129e  jarl 0x000a294a,lp
ram:000a12a2  movhi 0x10c,r0,r6
ram:000a12a6  ld.w 0x2400[r6],r6
ram:000a12aa  mov 0x1,r7
ram:000a12ac  jarl 0x0002e1d4,lp
ram:000a12b0  ld.bu 0x0[r29],r10
ram:000a12b4  mov r10,r7
ram:000a12b6  mov 0xd78a4,r6
ram:000a12bc  jarl 0x0002e230,lp
ram:000a12c0  br 0x000a12e4
ram:000a12c2  LAB_ram_000a12c2: movhi 0x10c,r0,r6
ram:000a12c6  ld.w 0x2400[r6],r6
ram:000a12ca  mov 0x1,r7
ram:000a12cc  jarl 0x0002e1d4,lp
ram:000a12d0  ld.bu 0x8[r28],r17
ram:000a12d4  mov r17,r7
ram:000a12d6  ld.w 0x0[r28],r8
ram:000a12da  mov 0xd7864,r6
ram:000a12e0  jarl 0x0002e230,lp
ram:000a12e4  LAB_ram_000a12e4: ld.w 0x8[sp],lp
ram:000a12e8  ld.w 0x0[sp],r29
ram:000a12ec  ld.w 0x4[sp],r28
ram:000a12f0  add 0xc,sp
ram:000a12f2  jmp [lp]
*/
