// CBcSubmenuItem_Select @ ram:000795d4  (90 bytes)

/* Opens the page of an entry */

undefined4 CBcSubmenuItem_Select(int param_1)

{
  CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 0x114),0);
  CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 0x110) + 0x44))
            ((int)*(short *)(**(int **)(param_1 + 0x110) + 0x40) + *(int *)(param_1 + 0x110));
  return 1;
}


/* ---- disassembly ----
ram:000795d4  add -0x8,sp
ram:000795d6  st.w lp,0x4[sp]
ram:000795da  st.w r29,0x0[sp]
ram:000795de  mov r6,r29
ram:000795e0  ld.w 0x114[r29],r6
ram:000795e4  mov 0x0,r7
ram:000795e6  jarl 0x0008c4ce,lp
ram:000795ea  ld.w 0x114[r29],r6
ram:000795ee  ld.bu 0x4[r29],r17
ram:000795f2  mov r17,r7
ram:000795f4  jarl 0x0008c892,lp
ram:000795f8  ld.w 0x110[r29],r16
ram:000795fc  ld.w 0x0[r16],r10
ram:00079600  addi 0x40,r10,r10
ram:00079604  ld.h 0x0[r10],r14
ram:00079608  ld.w 0x110[r29],r13
ram:0007960c  mov r14,r15
ram:0007960e  add r13,r15
ram:00079610  mov r15,r6
ram:00079612  ld.w 0x4[r10],r12
ram:00079616  mov 0x7961e,lp
ram:0007961c  jmp [r12]
ram:0007961e  mov 0x1,r11
ram:00079620  mov r11,r10
ram:00079622  ld.w 0x4[sp],lp
ram:00079626  ld.w 0x0[sp],r29
ram:0007962a  add 0x8,sp
ram:0007962c  jmp [lp]
*/
