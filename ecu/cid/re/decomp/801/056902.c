// CNaviPictogram_NeedsFlag @ ram:00056902  (98 bytes)

/* chequered destination flag (F_5ea56) is needed */

bool CNaviPictogram_NeedsFlag(int param_1,short param_2,short param_3,ushort param_4,char param_5)

{
  int iVar1;
  bool bVar2;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    bVar2 = (param_4 & 0xf) != 0xf;
  }
  else if (((((param_2 == 1) || (param_2 == 0x82)) || (param_2 == 0x83)) || (param_2 == 0x8a)) &&
          ((param_5 == '\0' &&
           ((param_3 == 1 ||
            (iVar1 = Tpl_StaBitmap(&g_template_db,(int)param_3,param_4), iVar1 == 0)))))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00056902  add -0x4,sp
ram:00056904  st.w lp,0x0[sp]
ram:00056908  zxh r7
ram:0005690a  ld.bu 0x80[r6],r17
ram:0005690e  sxh r8
ram:00056910  zxh r9
ram:00056912  ld.bu 0x4[sp],r16
ram:00056916  cmp r0,r17
ram:00056918  bne 0x00056926
ram:0005691a  andi 0xf,r9,r15
ram:0005691e  cmp 0xf,r15
ram:00056920  setfne r10
ram:00056924  br 0x0005695c
ram:00056926  LAB_ram_00056926: cmp 0x1,r7
ram:00056928  be 0x0005693c
ram:0005692a  addi -0x82,r7,r0
ram:0005692e  be 0x0005693c
ram:00056930  addi -0x83,r7,r0
ram:00056934  be 0x0005693c
ram:00056936  addi -0x8a,r7,r0
ram:0005693a  bne 0x0005695a
ram:0005693c  LAB_ram_0005693c: cmp r0,r16
ram:0005693e  bne 0x0005695a
ram:00056940  cmp 0x1,r8
ram:00056942  be 0x00056956
ram:00056944  mov r8,r7
ram:00056946  mov r9,r8
ram:00056948  mov 0x10a9130,r6
ram:0005694e  jarl 0x0005d3a6,lp
ram:00056952  cmp r0,r10
ram:00056954  bne 0x0005695a
ram:00056956  LAB_ram_00056956: mov 0x1,r10
ram:00056958  br 0x0005695c
ram:0005695a  LAB_ram_0005695a: mov 0x0,r10
ram:0005695c  LAB_ram_0005695c: ld.w 0x0[sp],lp
ram:00056960  add 0x4,sp
ram:00056962  jmp [lp]
*/
