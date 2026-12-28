// CStartPicture_HandleTemplate @ ram:00065cf4  (82 bytes)

/* takes position, font and type from the page template */

undefined4 CStartPicture_HandleTemplate(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = Tpl_StartAnimation(&g_template_db,param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  StartPicture_Select(param_1,1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  CWnd_Invalidate(param_1);
  return 1;
}


/* ---- disassembly ----
ram:00065cf4  add -0x8,sp
ram:00065cf6  st.w lp,0x4[sp]
ram:00065cfa  st.w r29,0x0[sp]
ram:00065cfe  mov r6,r29
ram:00065d00  movea 0x94,r29,r7
ram:00065d04  mov 0x10a9004,r6
ram:00065d0a  jarl 0x0005cf08,lp
ram:00065d0e  st.w r10,0x90[r29]
ram:00065d12  mov r29,r6
ram:00065d14  mov 0x1,r7
ram:00065d16  jarl 0x00065c24,lp
ram:00065d1a  ld.w 0x2c[r29],r10
ram:00065d1e  ld.h 0x10[r10],r16
ram:00065d22  ld.w 0x14[r10],r15
ram:00065d26  mov 0x65d32,lp
ram:00065d2c  mov r16,r6
ram:00065d2e  add r29,r6
ram:00065d30  jmp [r15]
ram:00065d32  mov r29,r6
ram:00065d34  jarl 0x00066e68,lp
ram:00065d38  mov 0x1,r10
ram:00065d3a  ld.w 0x0[sp],r29
ram:00065d3e  ld.w 0x4[sp],lp
ram:00065d42  add 0x8,sp
ram:00065d44  jmp [lp]
*/
