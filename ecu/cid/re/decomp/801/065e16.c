// CStartPicture_HandleTemplate @ ram:00065e16  (82 bytes)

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
ram:00065e16  add -0x8,sp
ram:00065e18  st.w lp,0x4[sp]
ram:00065e1c  st.w r29,0x0[sp]
ram:00065e20  mov r6,r29
ram:00065e22  movea 0x94,r29,r7
ram:00065e26  mov 0x10a9130,r6
ram:00065e2c  jarl 0x0005d02a,lp
ram:00065e30  st.w r10,0x90[r29]
ram:00065e34  mov r29,r6
ram:00065e36  mov 0x1,r7
ram:00065e38  jarl 0x00065d46,lp
ram:00065e3c  ld.w 0x2c[r29],r10
ram:00065e40  ld.h 0x10[r10],r16
ram:00065e44  ld.w 0x14[r10],r15
ram:00065e48  mov 0x65e54,lp
ram:00065e4e  mov r16,r6
ram:00065e50  add r29,r6
ram:00065e52  jmp [r15]
ram:00065e54  mov r29,r6
ram:00065e56  jarl 0x00066f8a,lp
ram:00065e5a  mov 0x1,r10
ram:00065e5c  ld.w 0x0[sp],r29
ram:00065e60  ld.w 0x4[sp],lp
ram:00065e64  add 0x8,sp
ram:00065e66  jmp [lp]
*/
