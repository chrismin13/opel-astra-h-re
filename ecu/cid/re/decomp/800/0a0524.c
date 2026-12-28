// Key_ProcessGroupLock @ ram:000a0524  (250 bytes)

/* Locks it */

void Key_ProcessGroupLock(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uVar2 = 0;
  if (*(byte *)(param_1 + 1) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    if (*(int *)(&DAT_ram_010c1d70 + iVar1) == 6) {
      if (*(int *)(&DAT_ram_010c1d74 + iVar1) == *param_1) {
        (&DAT_ram_010c1d7c)[iVar1] = *(undefined1 *)((int)param_1 + 5);
        uVar2 = *(undefined1 *)((int)param_1 + 5);
      }
      else {
        uVar2 = 0;
        log_begin_module(DAT_ram_010c1ad8,1);
        log_printf("ProcessKeyGroupLock: Internal FU 0x%x that is NOT key user tried to lock key group 0x%x, not allowed"
                   ,*param_1,(&key_group_state)[iVar1]);
      }
    }
    else {
      uVar2 = 0;
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("ProcessKeyGroupLock: Internal FU 0x%x tried to lock external key group 0x%x, not allowed"
                 ,*param_1,(&key_group_state)[iVar1]);
    }
  }
  else {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("ProcessKeyGroupLock: Unknown key group 0x%x from FU 0x%x",(char)param_1[1],*param_1)
    ;
  }
  local_18 = *param_1;
  uStack_14 = (undefined1)param_1[1];
  uStack_13 = uVar2;
  cs_call_subscribers(0x2a,&local_18,8);
  return;
}


/* ---- disassembly ----
ram:000a0524  addi -0x18,sp,sp
ram:000a0528  st.w lp,0x14[sp]
ram:000a052c  st.w r27,0x10[sp]
ram:000a0530  st.w r28,0xc[sp]
ram:000a0534  st.w r29,0x8[sp]
ram:000a0538  mov r6,r29
ram:000a053a  mov 0x0,r27
ram:000a053c  ld.bu 0x4[r29],r17
ram:000a0540  cmp 0x7,r17
ram:000a0542  bnc 0x000a05c4
ram:000a0544  ld.bu 0x4[r29],r15
ram:000a0548  mulhi 0x2c,r15,r16
ram:000a054c  mov 0x10c1d6c,r14
ram:000a0552  mov r16,r28
ram:000a0554  add r14,r28
ram:000a0556  ld.w 0x4[r28],r13
ram:000a055a  cmp 0x6,r13
ram:000a055c  bne 0x000a059e
ram:000a055e  ld.w 0x0[r29],r12
ram:000a0562  ld.w 0x8[r28],r11
ram:000a0566  cmp r12,r11
ram:000a0568  bne 0x000a0578
ram:000a056a  ld.bu 0x5[r29],r10
ram:000a056e  st.b r10,0x10[r28]
ram:000a0572  ld.bu 0x5[r29],r27
ram:000a0576  br 0x000a05e6
ram:000a0578  LAB_ram_000a0578: mov 0x0,r27
ram:000a057a  movhi 0x10c,r0,r6
ram:000a057e  ld.w 0x1ad8[r6],r6
ram:000a0582  mov 0x1,r7
ram:000a0584  jarl 0x0002e1c2,lp
ram:000a0588  ld.w 0x0[r29],r7
ram:000a058c  ld.bu 0x0[r28],r17
ram:000a0590  mov r17,r8
ram:000a0592  mov 0xd685c,r6
ram:000a0598  jarl 0x0002e21e,lp
ram:000a059c  br 0x000a05e6
ram:000a059e  LAB_ram_000a059e: mov 0x0,r27
ram:000a05a0  movhi 0x10c,r0,r6
ram:000a05a4  ld.w 0x1ad8[r6],r6
ram:000a05a8  mov 0x1,r7
ram:000a05aa  jarl 0x0002e1c2,lp
ram:000a05ae  ld.w 0x0[r29],r7
ram:000a05b2  ld.bu 0x0[r28],r16
ram:000a05b6  mov r16,r8
ram:000a05b8  mov 0xd68c4,r6
ram:000a05be  jarl 0x0002e21e,lp
ram:000a05c2  br 0x000a05e6
ram:000a05c4  LAB_ram_000a05c4: movhi 0x10c,r0,r6
ram:000a05c8  ld.w 0x1ad8[r6],r6
ram:000a05cc  mov 0x1,r7
ram:000a05ce  jarl 0x0002e1c2,lp
ram:000a05d2  ld.bu 0x4[r29],r15
ram:000a05d6  mov r15,r7
ram:000a05d8  ld.w 0x0[r29],r8
ram:000a05dc  mov 0xd6820,r6
ram:000a05e2  jarl 0x0002e21e,lp
ram:000a05e6  LAB_ram_000a05e6: ld.w 0x0[r29],r14
ram:000a05ea  st.w r14,0x0[sp]
ram:000a05ee  ld.bu 0x4[r29],r13
ram:000a05f2  st.b r13,0x4[sp]
ram:000a05f6  st.b r27,0x5[sp]
ram:000a05fa  movea 0x0,sp,r7
ram:000a05fe  movea 0x2a,r0,r6
ram:000a0602  mov 0x8,r8
ram:000a0604  jarl 0x00039a90,lp
ram:000a0608  ld.w 0x14[sp],lp
ram:000a060c  ld.w 0x8[sp],r29
ram:000a0610  ld.w 0xc[sp],r28
ram:000a0614  ld.w 0x10[sp],r27
ram:000a0618  addi 0x18,sp,sp
ram:000a061c  jmp [lp]
*/
