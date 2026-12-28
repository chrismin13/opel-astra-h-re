// CPriorityHandling_SendDisplayPriorityState @ ram:0003ccd4  (264 bytes)

/* Message 0x7A with the 8-byte state (sent as 0x2B0) */

void CPriorityHandling_SendDisplayPriorityState(int param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  if (DAT_ram_01088cc8 == 0) {
    DAT_ram_01088cc8 = 1;
    cputime_now(&DAT_ram_01088cc0);
  }
  cputime_now(&local_18);
  cputime_diff(&uStack_10,DAT_ram_01088cc0,DAT_ram_01088cc4,local_18,uStack_14);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,0x20);
  log_printf("CPriorityHandling::SendDisplayPriorityState+++\n");
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("Time elapsed(ms)::::%d.%d\n",uStack_10,uStack_c);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,8);
  log_printf("Prio state msg  (0x%02x,0x%02x,0x%02x,0x%02x,0x%02x,0x%02x)\n",
             *(undefined1 *)(param_1 + 0x331),*(undefined1 *)(param_1 + 0x332),
             *(undefined1 *)(param_1 + 0x333),*(undefined1 *)(param_1 + 0x334),
             *(undefined1 *)(param_1 + 0x335),*(undefined1 *)(param_1 + 0x336));
  cs_post_message(0x7a,param_1 + 0x330,8);
  uVar1 = Dah_GetLog();
  log_begin_module(uVar1,0x20);
  log_printf("CPriorityHandling::SendDisplayPriorityState----\n");
  return;
}


/* ---- disassembly ----
ram:0003ccd4  addi -0x24,sp,sp
ram:0003ccd8  st.w lp,0x20[sp]
ram:0003ccdc  st.w r29,0x1c[sp]
ram:0003cce0  mov r6,r29
ram:0003cce2  movhi 0x109,r0,r19
ram:0003cce6  ld.w -0x7338[r19],r19
ram:0003ccea  cmp r0,r19
ram:0003ccec  bne 0x0003cd02
ram:0003ccee  mov 0x1,r19
ram:0003ccf0  movhi 0x109,r0,r1
ram:0003ccf4  st.w r19,-0x7338[r1]
ram:0003ccf8  mov 0x1088cc0,r6
ram:0003ccfe  jarl 0x000385d0,lp
ram:0003cd02  LAB_ram_0003cd02: movea 0xc,sp,r6
ram:0003cd06  jarl 0x000385d0,lp
ram:0003cd0a  mov 0x1088cc0,r10
ram:0003cd10  ld.w 0x0[r10],r7
ram:0003cd14  ld.w 0x4[r10],r8
ram:0003cd18  movea 0xc,sp,r10
ram:0003cd1c  ld.w 0x0[r10],r9
ram:0003cd20  ld.w 0x10[sp],r17
ram:0003cd24  st.w r17,0x0[sp]
ram:0003cd28  movea 0x14,sp,r6
ram:0003cd2c  jarl 0x0003864a,lp
ram:0003cd30  jarl 0x0003bda8,lp
ram:0003cd34  mov r10,r6
ram:0003cd36  movea 0x20,r0,r7
ram:0003cd3a  jarl 0x0002e1d4,lp
ram:0003cd3e  mov 0xc57c4,r6
ram:0003cd44  jarl 0x0002e230,lp
ram:0003cd48  jarl 0x0003bda8,lp
ram:0003cd4c  mov r10,r6
ram:0003cd4e  mov 0x8,r7
ram:0003cd50  jarl 0x0002e1d4,lp
ram:0003cd54  ld.w 0x14[sp],r7
ram:0003cd58  ld.hu 0x18[sp],r16
ram:0003cd5c  mov r16,r8
ram:0003cd5e  mov 0xc57f4,r6
ram:0003cd64  jarl 0x0002e230,lp
ram:0003cd68  jarl 0x0003bda8,lp
ram:0003cd6c  mov r10,r6
ram:0003cd6e  mov 0x8,r7
ram:0003cd70  jarl 0x0002e1d4,lp
ram:0003cd74  ld.bu 0x331[r29],r15
ram:0003cd78  mov r15,r7
ram:0003cd7a  ld.bu 0x332[r29],r14
ram:0003cd7e  mov r14,r8
ram:0003cd80  ld.bu 0x333[r29],r13
ram:0003cd84  mov r13,r9
ram:0003cd86  ld.bu 0x334[r29],r12
ram:0003cd8a  st.w r12,0x0[sp]
ram:0003cd8e  ld.bu 0x335[r29],r11
ram:0003cd92  st.w r11,0x4[sp]
ram:0003cd96  ld.bu 0x336[r29],r10
ram:0003cd9a  st.w r10,0x8[sp]
ram:0003cd9e  mov 0xc5810,r6
ram:0003cda4  jarl 0x0002e230,lp
ram:0003cda8  movea 0x330,r29,r7
ram:0003cdac  movea 0x7a,r0,r6
ram:0003cdb0  mov 0x8,r8
ram:0003cdb2  jarl 0x00039c00,lp
ram:0003cdb6  jarl 0x0003bda8,lp
ram:0003cdba  mov r10,r6
ram:0003cdbc  movea 0x20,r0,r7
ram:0003cdc0  jarl 0x0002e1d4,lp
ram:0003cdc4  mov 0xc5850,r6
ram:0003cdca  jarl 0x0002e230,lp
ram:0003cdce  ld.w 0x20[sp],lp
ram:0003cdd2  ld.w 0x1c[sp],r29
ram:0003cdd6  addi 0x24,sp,sp
ram:0003cdda  jmp [lp]
*/
