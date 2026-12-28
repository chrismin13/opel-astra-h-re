// FUN_ram_0003d476 @ ram:0003d476  (264 bytes)

void FUN_ram_0003d476(int param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  if (DAT_ram_010084f0 == 0) {
    DAT_ram_010084f0 = 1;
    FUN_ram_00038d72(&DAT_ram_010084e8);
  }
  FUN_ram_00038d72(&local_18);
  FUN_ram_00038dec(&uStack_10,DAT_ram_010084e8,DAT_ram_010084ec,local_18,uStack_14);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,0x20);
  log_printf("CPriorityHandling::SendDisplayPriorityState+++\n");
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("Time elapsed(ms)::::%d.%d\n",uStack_10,uStack_c);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,8);
  log_printf("Prio state msg  (0x%02x,0x%02x,0x%02x,0x%02x,0x%02x,0x%02x)\n",
             *(undefined1 *)(param_1 + 0x331),*(undefined1 *)(param_1 + 0x332),
             *(undefined1 *)(param_1 + 0x333),*(undefined1 *)(param_1 + 0x334),
             *(undefined1 *)(param_1 + 0x335),*(undefined1 *)(param_1 + 0x336));
  FUN_ram_0003a3a2(0x7a,param_1 + 0x330,8);
  uVar1 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar1,0x20);
  log_printf("CPriorityHandling::SendDisplayPriorityState----\n");
  return;
}


/* ---- disassembly ----
ram:0003d476  addi -0x24,sp,sp
ram:0003d47a  st.w lp,0x20[sp]
ram:0003d47e  st.w r29,0x1c[sp]
ram:0003d482  mov r6,r29
ram:0003d484  movhi 0x101,r0,r19
ram:0003d488  ld.w -0x7b10[r19],r19
ram:0003d48c  cmp r0,r19
ram:0003d48e  bne 0x0003d4a4
ram:0003d490  mov 0x1,r19
ram:0003d492  movhi 0x101,r0,r1
ram:0003d496  st.w r19,-0x7b10[r1]
ram:0003d49a  mov 0x10084e8,r6
ram:0003d4a0  jarl 0x00038d72,lp
ram:0003d4a4  LAB_ram_0003d4a4: movea 0xc,sp,r6
ram:0003d4a8  jarl 0x00038d72,lp
ram:0003d4ac  mov 0x10084e8,r10
ram:0003d4b2  ld.w 0x0[r10],r7
ram:0003d4b6  ld.w 0x4[r10],r8
ram:0003d4ba  movea 0xc,sp,r10
ram:0003d4be  ld.w 0x0[r10],r9
ram:0003d4c2  ld.w 0x10[sp],r17
ram:0003d4c6  st.w r17,0x0[sp]
ram:0003d4ca  movea 0x14,sp,r6
ram:0003d4ce  jarl 0x00038dec,lp
ram:0003d4d2  jarl 0x0003c54a,lp
ram:0003d4d6  mov r10,r6
ram:0003d4d8  movea 0x20,r0,r7
ram:0003d4dc  jarl 0x0002ea64,lp
ram:0003d4e0  mov 0xcb208,r6
ram:0003d4e6  jarl 0x0002eac0,lp
ram:0003d4ea  jarl 0x0003c54a,lp
ram:0003d4ee  mov r10,r6
ram:0003d4f0  mov 0x8,r7
ram:0003d4f2  jarl 0x0002ea64,lp
ram:0003d4f6  ld.w 0x14[sp],r7
ram:0003d4fa  ld.hu 0x18[sp],r16
ram:0003d4fe  mov r16,r8
ram:0003d500  mov 0xcb238,r6
ram:0003d506  jarl 0x0002eac0,lp
ram:0003d50a  jarl 0x0003c54a,lp
ram:0003d50e  mov r10,r6
ram:0003d510  mov 0x8,r7
ram:0003d512  jarl 0x0002ea64,lp
ram:0003d516  ld.bu 0x331[r29],r15
ram:0003d51a  mov r15,r7
ram:0003d51c  ld.bu 0x332[r29],r14
ram:0003d520  mov r14,r8
ram:0003d522  ld.bu 0x333[r29],r13
ram:0003d526  mov r13,r9
ram:0003d528  ld.bu 0x334[r29],r12
ram:0003d52c  st.w r12,0x0[sp]
ram:0003d530  ld.bu 0x335[r29],r11
ram:0003d534  st.w r11,0x4[sp]
ram:0003d538  ld.bu 0x336[r29],r10
ram:0003d53c  st.w r10,0x8[sp]
ram:0003d540  mov 0xcb254,r6
ram:0003d546  jarl 0x0002eac0,lp
ram:0003d54a  movea 0x330,r29,r7
ram:0003d54e  movea 0x7a,r0,r6
ram:0003d552  mov 0x8,r8
ram:0003d554  jarl 0x0003a3a2,lp
ram:0003d558  jarl 0x0003c54a,lp
ram:0003d55c  mov r10,r6
ram:0003d55e  movea 0x20,r0,r7
ram:0003d562  jarl 0x0002ea64,lp
ram:0003d566  mov 0xcb294,r6
ram:0003d56c  jarl 0x0002eac0,lp
ram:0003d570  ld.w 0x20[sp],lp
ram:0003d574  ld.w 0x1c[sp],r29
ram:0003d578  addi 0x24,sp,sp
ram:0003d57c  jmp [lp]
*/
