// Txt_SwitchFont @ ram:0004965a  (96 bytes)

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
ram:0004965a  add -0x4,sp
ram:0004965c  st.w lp,0x0[sp]
ram:00049660  ld.hu 0x18[r7],r17
ram:00049664  ld.hu 0x18[r6],r10
ram:00049668  cmp r10,r17
ram:0004966a  be 0x00049674
ram:0004966c  ld.bu 0x0[r7],r15
ram:00049670  cmp r0,r15
ram:00049672  bne 0x00049688
ram:00049674  LAB_ram_00049674: ld.bu 0x2[r7],r14
ram:00049678  cmp r0,r14
ram:0004967a  bne 0x00049688
ram:0004967c  ld.bu 0x3[r6],r12
ram:00049680  ld.bu 0x3[r7],r13
ram:00049684  cmp r12,r13
ram:00049686  be 0x000496ac
ram:00049688  LAB_ram_00049688: ld.hu 0x18[r7],r6
ram:0004968c  ld.bu 0x3[r7],r7
ram:00049690  jarl 0x000493ea,lp
ram:00049694  mov r10,r7
ram:00049696  zxb r7
ram:00049698  mov 0x10a9130,r6
ram:0004969e  jarl 0x0005d6ac,lp
ram:000496a2  mov r10,r6
ram:000496a4  jarl 0x000b1d24,lp
ram:000496a8  mov 0x1,r10
ram:000496aa  br 0x000496b2
ram:000496ac  LAB_ram_000496ac: st.h r10,0x18[r7]
ram:000496b0  mov 0x0,r10
ram:000496b2  LAB_ram_000496b2: ld.w 0x0[sp],lp
ram:000496b6  add 0x4,sp
ram:000496b8  jmp [lp]
*/
