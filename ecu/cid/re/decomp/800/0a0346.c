// Key_ProcessGroupTransfer @ ram:000a0346  (252 bytes)

/* Hands it to another unit */

void Key_ProcessGroupTransfer(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(byte *)(param_1 + 2) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 2) * 0x2c;
    puVar2 = &key_group_state + iVar1;
    if (*(int *)(&DAT_ram_010c1d70 + iVar1) == 6) {
      if (*(int *)(&DAT_ram_010c1d80 + iVar1) == 0) {
        *(undefined4 *)(&DAT_ram_010c1d80 + iVar1) = 2;
        (&DAT_ram_010c1d94)[iVar1] = 3;
        *(undefined4 *)(&DAT_ram_010c1d84 + iVar1) = *param_1;
        *(undefined4 *)(&DAT_ram_010c1d88 + iVar1) = param_1[1];
        *(undefined4 *)(&DAT_ram_010c1d8c + iVar1) = param_1[2];
        Key_SendGroupTransfer(puVar2);
        alarm_set(*(undefined4 *)(&DAT_ram_010c1d90 + iVar1),0xfa,0xd);
      }
      else {
        log_begin_module(DAT_ram_010c1ad8,1);
        log_printf("ProcessKeyGroupTransfer: Key group 0x%x is not idle",*puVar2);
      }
    }
    else {
      Key_SendTransferResponse(*param_1,*(undefined1 *)(param_1 + 2),0);
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("ProcessKeyGroupTransfer: Display is not key owner for key group 0x%x, explicit transfer not possible."
                 ,*puVar2);
    }
  }
  else {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("ProcessKeyGroupTransfer: Unknown key group 0x%x from FU 0x%x",
               *(undefined1 *)(param_1 + 2),*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a0346  add -0xc,sp
ram:000a0348  st.w lp,0x8[sp]
ram:000a034c  st.w r28,0x4[sp]
ram:000a0350  st.w r29,0x0[sp]
ram:000a0354  mov r6,r28
ram:000a0356  ld.bu 0x8[r28],r17
ram:000a035a  cmp 0x7,r17
ram:000a035c  bnc 0x000a0410
ram:000a035e  ld.bu 0x8[r28],r15
ram:000a0362  mulhi 0x2c,r15,r16
ram:000a0366  mov 0x10c1d6c,r14
ram:000a036c  mov r16,r29
ram:000a036e  add r14,r29
ram:000a0370  ld.w 0x4[r29],r13
ram:000a0374  cmp 0x6,r13
ram:000a0376  bne 0x000a03e0
ram:000a0378  ld.w 0x14[r29],r12
ram:000a037c  cmp r0,r12
ram:000a037e  bne 0x000a03c0
ram:000a0380  mov 0x2,r11
ram:000a0382  st.w r11,0x14[r29]
ram:000a0386  mov 0x3,r10
ram:000a0388  st.b r10,0x28[r29]
ram:000a038c  mov r28,r17
ram:000a038e  movea 0x18,r29,r16
ram:000a0392  ld.w 0x0[r17],r15
ram:000a0396  st.w r15,0x0[r16]
ram:000a039a  ld.w 0x4[r17],r14
ram:000a039e  st.w r14,0x4[r16]
ram:000a03a2  ld.w 0x8[r17],r13
ram:000a03a6  st.w r13,0x8[r16]
ram:000a03aa  mov r29,r6
ram:000a03ac  jarl 0x000a1812,lp
ram:000a03b0  ld.w 0x24[r29],r6
ram:000a03b4  movea 0xfa,r0,r7
ram:000a03b8  mov 0xd,r8
ram:000a03ba  jarl 0x0003a01e,lp
ram:000a03be  br 0x000a0432
ram:000a03c0  LAB_ram_000a03c0: movhi 0x10c,r0,r6
ram:000a03c4  ld.w 0x1ad8[r6],r6
ram:000a03c8  mov 0x1,r7
ram:000a03ca  jarl 0x0002e1c2,lp
ram:000a03ce  ld.bu 0x0[r29],r12
ram:000a03d2  mov r12,r7
ram:000a03d4  mov 0xd66a0,r6
ram:000a03da  jarl 0x0002e21e,lp
ram:000a03de  br 0x000a0432
ram:000a03e0  LAB_ram_000a03e0: ld.w 0x0[r28],r6
ram:000a03e4  ld.bu 0x8[r28],r11
ram:000a03e8  mov r11,r7
ram:000a03ea  mov 0x0,r8
ram:000a03ec  jarl 0x000a1a98,lp
ram:000a03f0  movhi 0x10c,r0,r6
ram:000a03f4  ld.w 0x1ad8[r6],r6
ram:000a03f8  mov 0x1,r7
ram:000a03fa  jarl 0x0002e1c2,lp
ram:000a03fe  ld.bu 0x0[r29],r10
ram:000a0402  mov r10,r7
ram:000a0404  mov 0xd6714,r6
ram:000a040a  jarl 0x0002e21e,lp
ram:000a040e  br 0x000a0432
ram:000a0410  LAB_ram_000a0410: movhi 0x10c,r0,r6
ram:000a0414  ld.w 0x1ad8[r6],r6
ram:000a0418  mov 0x1,r7
ram:000a041a  jarl 0x0002e1c2,lp
ram:000a041e  ld.bu 0x8[r28],r17
ram:000a0422  mov r17,r7
ram:000a0424  ld.w 0x0[r28],r8
ram:000a0428  mov 0xd66d4,r6
ram:000a042e  jarl 0x0002e21e,lp
ram:000a0432  LAB_ram_000a0432: ld.w 0x8[sp],lp
ram:000a0436  ld.w 0x0[sp],r29
ram:000a043a  ld.w 0x4[sp],r28
ram:000a043e  add 0xc,sp
ram:000a0440  jmp [lp]
*/
