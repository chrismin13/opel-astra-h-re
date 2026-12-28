// CMainPageDriving_BuildUpdate @ ram:00096242  (44 bytes)

/* Default */

undefined2
CMainPageDriving_BuildUpdate
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00096242  add -0x4,sp
ram:00096244  st.w lp,0x0[sp]
ram:00096248  mov r6,r11
ram:0009624a  mov r7,r12
ram:0009624c  mov r8,r10
ram:0009624e  zxb r10
ram:00096250  mov r9,r13
ram:00096252  mov r11,r6
ram:00096254  mov r12,r7
ram:00096256  mov r10,r17
ram:00096258  mov r17,r8
ram:0009625a  mov r13,r9
ram:0009625c  jarl 0x0008dae6,lp
ram:00096260  mov r10,r11
ram:00096262  zxh r11
ram:00096264  mov r11,r10
ram:00096266  ld.w 0x0[sp],lp
ram:0009626a  add 0x4,sp
ram:0009626c  jmp [lp]
*/
