// Txt_SwitchFont @ ram:00049550  (96 bytes)

/* selects the font if size or bold changed */

undefined4 Txt_SwitchFont(int param_1,char *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((((*(short *)(param_2 + 0x18) == *(short *)(param_1 + 0x18)) || (*param_2 == '\0')) &&
      (param_2[2] == '\0')) && (param_2[3] == *(char *)(param_1 + 3))) {
    *(short *)(param_2 + 0x18) = *(short *)(param_1 + 0x18);
    uVar2 = 0;
  }
  else {
    uVar1 = Txt_LetterToFont(*(undefined2 *)(param_2 + 0x18),param_2[3]);
    uVar2 = Tpl_Font(&g_template_db,uVar1);
    GUI_SetFont(uVar2);
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00049550  add -0x4,sp
ram:00049552  st.w lp,0x0[sp]
ram:00049556  ld.hu 0x18[r7],r17
ram:0004955a  ld.hu 0x18[r6],r10
ram:0004955e  cmp r10,r17
ram:00049560  be 0x0004956a
ram:00049562  ld.bu 0x0[r7],r15
ram:00049566  cmp r0,r15
ram:00049568  bne 0x0004957e
ram:0004956a  LAB_ram_0004956a: ld.bu 0x2[r7],r14
ram:0004956e  cmp r0,r14
ram:00049570  bne 0x0004957e
ram:00049572  ld.bu 0x3[r6],r12
ram:00049576  ld.bu 0x3[r7],r13
ram:0004957a  cmp r12,r13
ram:0004957c  be 0x000495a2
ram:0004957e  LAB_ram_0004957e: ld.hu 0x18[r7],r6
ram:00049582  ld.bu 0x3[r7],r7
ram:00049586  jarl 0x000492e0,lp
ram:0004958a  mov r10,r7
ram:0004958c  zxb r7
ram:0004958e  mov 0x10a9004,r6
ram:00049594  jarl 0x0005d58a,lp
ram:00049598  mov r10,r6
ram:0004959a  jarl 0x000b0e74,lp
ram:0004959e  mov 0x1,r10
ram:000495a0  br 0x000495a8
ram:000495a2  LAB_ram_000495a2: st.h r10,0x18[r7]
ram:000495a6  mov 0x0,r10
ram:000495a8  LAB_ram_000495a8: ld.w 0x0[sp],lp
ram:000495ac  add 0x4,sp
ram:000495ae  jmp [lp]
*/
