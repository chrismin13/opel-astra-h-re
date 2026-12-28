// CBcSubmenuItem_Select @ ram:00079b5e  (90 bytes)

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
ram:00079b5e  add -0x8,sp
ram:00079b60  st.w lp,0x4[sp]
ram:00079b64  st.w r29,0x0[sp]
ram:00079b68  mov r6,r29
ram:00079b6a  ld.w 0x114[r29],r6
ram:00079b6e  mov 0x0,r7
ram:00079b70  jarl 0x0008cf7c,lp
ram:00079b74  ld.w 0x114[r29],r6
ram:00079b78  ld.bu 0x4[r29],r17
ram:00079b7c  mov r17,r7
ram:00079b7e  jarl 0x0008d340,lp
ram:00079b82  ld.w 0x110[r29],r16
ram:00079b86  ld.w 0x0[r16],r10
ram:00079b8a  addi 0x40,r10,r10
ram:00079b8e  ld.h 0x0[r10],r14
ram:00079b92  ld.w 0x110[r29],r13
ram:00079b96  mov r14,r15
ram:00079b98  add r13,r15
ram:00079b9a  mov r15,r6
ram:00079b9c  ld.w 0x4[r10],r12
ram:00079ba0  mov 0x79ba8,lp
ram:00079ba6  jmp [r12]
ram:00079ba8  mov 0x1,r11
ram:00079baa  mov r11,r10
ram:00079bac  ld.w 0x4[sp],lp
ram:00079bb0  ld.w 0x0[sp],r29
ram:00079bb4  add 0x8,sp
ram:00079bb6  jmp [lp]
*/
