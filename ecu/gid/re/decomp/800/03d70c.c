// FUN_ram_0003d70c @ ram:0003d70c  (264 bytes)

void FUN_ram_0003d70c(int param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  if (DAT_ram_010084ec == 0) {
    DAT_ram_010084ec = 1;
    FUN_ram_00039014(&DAT_ram_010084e4);
  }
  FUN_ram_00039014(&local_18);
  FUN_ram_0003908e(&uStack_10,DAT_ram_010084e4,DAT_ram_010084e8,local_18,uStack_14);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,0x20);
  log_printf("CPriorityHandling::SendDisplayPriorityState+++\n");
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("Time elapsed(ms)::::%d.%d\n",uStack_10,uStack_c);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("Prio state msg  (0x%02x,0x%02x,0x%02x,0x%02x,0x%02x,0x%02x)\n",
             *(undefined1 *)(param_1 + 0x331),*(undefined1 *)(param_1 + 0x332),
             *(undefined1 *)(param_1 + 0x333),*(undefined1 *)(param_1 + 0x334),
             *(undefined1 *)(param_1 + 0x335),*(undefined1 *)(param_1 + 0x336));
  FUN_ram_0003a638(0x7a,param_1 + 0x330,8);
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,0x20);
  log_printf("CPriorityHandling::SendDisplayPriorityState----\n");
  return;
}


/* ---- disassembly ----
ram:0003d70c  addi -0x24,sp,sp
ram:0003d710  st.w lp,0x20[sp]
ram:0003d714  st.w r29,0x1c[sp]
ram:0003d718  mov r6,r29
ram:0003d71a  movhi 0x101,r0,r19
ram:0003d71e  ld.w -0x7b14[r19],r19
ram:0003d722  cmp r0,r19
ram:0003d724  bne 0x0003d73a
ram:0003d726  mov 0x1,r19
ram:0003d728  movhi 0x101,r0,r1
ram:0003d72c  st.w r19,-0x7b14[r1]
ram:0003d730  mov 0x10084e4,r6
ram:0003d736  jarl 0x00039014,lp
ram:0003d73a  LAB_ram_0003d73a: movea 0xc,sp,r6
ram:0003d73e  jarl 0x00039014,lp
ram:0003d742  mov 0x10084e4,r10
ram:0003d748  ld.w 0x0[r10],r7
ram:0003d74c  ld.w 0x4[r10],r8
ram:0003d750  movea 0xc,sp,r10
ram:0003d754  ld.w 0x0[r10],r9
ram:0003d758  ld.w 0x10[sp],r17
ram:0003d75c  st.w r17,0x0[sp]
ram:0003d760  movea 0x14,sp,r6
ram:0003d764  jarl 0x0003908e,lp
ram:0003d768  jarl 0x0003c7e0,lp
ram:0003d76c  mov r10,r6
ram:0003d76e  movea 0x20,r0,r7
ram:0003d772  jarl 0x0002ed06,lp
ram:0003d776  mov 0xca3b0,r6
ram:0003d77c  jarl 0x0002ed62,lp
ram:0003d780  jarl 0x0003c7e0,lp
ram:0003d784  mov r10,r6
ram:0003d786  mov 0x8,r7
ram:0003d788  jarl 0x0002ed06,lp
ram:0003d78c  ld.w 0x14[sp],r7
ram:0003d790  ld.hu 0x18[sp],r16
ram:0003d794  mov r16,r8
ram:0003d796  mov 0xca3e0,r6
ram:0003d79c  jarl 0x0002ed62,lp
ram:0003d7a0  jarl 0x0003c7e0,lp
ram:0003d7a4  mov r10,r6
ram:0003d7a6  mov 0x8,r7
ram:0003d7a8  jarl 0x0002ed06,lp
ram:0003d7ac  ld.bu 0x331[r29],r15
ram:0003d7b0  mov r15,r7
ram:0003d7b2  ld.bu 0x332[r29],r14
ram:0003d7b6  mov r14,r8
ram:0003d7b8  ld.bu 0x333[r29],r13
ram:0003d7bc  mov r13,r9
ram:0003d7be  ld.bu 0x334[r29],r12
ram:0003d7c2  st.w r12,0x0[sp]
ram:0003d7c6  ld.bu 0x335[r29],r11
ram:0003d7ca  st.w r11,0x4[sp]
ram:0003d7ce  ld.bu 0x336[r29],r10
ram:0003d7d2  st.w r10,0x8[sp]
ram:0003d7d6  mov 0xca3fc,r6
ram:0003d7dc  jarl 0x0002ed62,lp
ram:0003d7e0  movea 0x330,r29,r7
ram:0003d7e4  movea 0x7a,r0,r6
ram:0003d7e8  mov 0x8,r8
ram:0003d7ea  jarl 0x0003a638,lp
ram:0003d7ee  jarl 0x0003c7e0,lp
ram:0003d7f2  mov r10,r6
ram:0003d7f4  movea 0x20,r0,r7
ram:0003d7f8  jarl 0x0002ed06,lp
ram:0003d7fc  mov 0xca43c,r6
ram:0003d802  jarl 0x0002ed62,lp
ram:0003d806  ld.w 0x20[sp],lp
ram:0003d80a  ld.w 0x1c[sp],r29
ram:0003d80e  addi 0x24,sp,sp
ram:0003d812  jmp [lp]
*/
