// CPriorityHandling_SendDisplayPriorityState @ ram:0003ccb6  (264 bytes)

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
ram:0003ccb6  addi -0x24,sp,sp
ram:0003ccba  st.w lp,0x20[sp]
ram:0003ccbe  st.w r29,0x1c[sp]
ram:0003ccc2  mov r6,r29
ram:0003ccc4  movhi 0x109,r0,r19
ram:0003ccc8  ld.w -0x7338[r19],r19
ram:0003cccc  cmp r0,r19
ram:0003ccce  bne 0x0003cce4
ram:0003ccd0  mov 0x1,r19
ram:0003ccd2  movhi 0x109,r0,r1
ram:0003ccd6  st.w r19,-0x7338[r1]
ram:0003ccda  mov 0x1088cc0,r6
ram:0003cce0  jarl 0x000385be,lp
ram:0003cce4  LAB_ram_0003cce4: movea 0xc,sp,r6
ram:0003cce8  jarl 0x000385be,lp
ram:0003ccec  mov 0x1088cc0,r10
ram:0003ccf2  ld.w 0x0[r10],r7
ram:0003ccf6  ld.w 0x4[r10],r8
ram:0003ccfa  movea 0xc,sp,r10
ram:0003ccfe  ld.w 0x0[r10],r9
ram:0003cd02  ld.w 0x10[sp],r17
ram:0003cd06  st.w r17,0x0[sp]
ram:0003cd0a  movea 0x14,sp,r6
ram:0003cd0e  jarl 0x00038638,lp
ram:0003cd12  jarl 0x0003bd8a,lp
ram:0003cd16  mov r10,r6
ram:0003cd18  movea 0x20,r0,r7
ram:0003cd1c  jarl 0x0002e1c2,lp
ram:0003cd20  mov 0xc48f8,r6
ram:0003cd26  jarl 0x0002e21e,lp
ram:0003cd2a  jarl 0x0003bd8a,lp
ram:0003cd2e  mov r10,r6
ram:0003cd30  mov 0x8,r7
ram:0003cd32  jarl 0x0002e1c2,lp
ram:0003cd36  ld.w 0x14[sp],r7
ram:0003cd3a  ld.hu 0x18[sp],r16
ram:0003cd3e  mov r16,r8
ram:0003cd40  mov 0xc4928,r6
ram:0003cd46  jarl 0x0002e21e,lp
ram:0003cd4a  jarl 0x0003bd8a,lp
ram:0003cd4e  mov r10,r6
ram:0003cd50  mov 0x8,r7
ram:0003cd52  jarl 0x0002e1c2,lp
ram:0003cd56  ld.bu 0x331[r29],r15
ram:0003cd5a  mov r15,r7
ram:0003cd5c  ld.bu 0x332[r29],r14
ram:0003cd60  mov r14,r8
ram:0003cd62  ld.bu 0x333[r29],r13
ram:0003cd66  mov r13,r9
ram:0003cd68  ld.bu 0x334[r29],r12
ram:0003cd6c  st.w r12,0x0[sp]
ram:0003cd70  ld.bu 0x335[r29],r11
ram:0003cd74  st.w r11,0x4[sp]
ram:0003cd78  ld.bu 0x336[r29],r10
ram:0003cd7c  st.w r10,0x8[sp]
ram:0003cd80  mov 0xc4944,r6
ram:0003cd86  jarl 0x0002e21e,lp
ram:0003cd8a  movea 0x330,r29,r7
ram:0003cd8e  movea 0x7a,r0,r6
ram:0003cd92  mov 0x8,r8
ram:0003cd94  jarl 0x00039be2,lp
ram:0003cd98  jarl 0x0003bd8a,lp
ram:0003cd9c  mov r10,r6
ram:0003cd9e  movea 0x20,r0,r7
ram:0003cda2  jarl 0x0002e1c2,lp
ram:0003cda6  mov 0xc4984,r6
ram:0003cdac  jarl 0x0002e21e,lp
ram:0003cdb0  ld.w 0x20[sp],lp
ram:0003cdb4  ld.w 0x1c[sp],r29
ram:0003cdb8  addi 0x24,sp,sp
ram:0003cdbc  jmp [lp]
*/
