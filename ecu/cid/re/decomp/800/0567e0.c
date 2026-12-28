// CNaviPictogram_NeedsFlag @ ram:000567e0  (98 bytes)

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
ram:000567e0  add -0x4,sp
ram:000567e2  st.w lp,0x0[sp]
ram:000567e6  zxh r7
ram:000567e8  ld.bu 0x80[r6],r17
ram:000567ec  sxh r8
ram:000567ee  zxh r9
ram:000567f0  ld.bu 0x4[sp],r16
ram:000567f4  cmp r0,r17
ram:000567f6  bne 0x00056804
ram:000567f8  andi 0xf,r9,r15
ram:000567fc  cmp 0xf,r15
ram:000567fe  setfne r10
ram:00056802  br 0x0005683a
ram:00056804  LAB_ram_00056804: cmp 0x1,r7
ram:00056806  be 0x0005681a
ram:00056808  addi -0x82,r7,r0
ram:0005680c  be 0x0005681a
ram:0005680e  addi -0x83,r7,r0
ram:00056812  be 0x0005681a
ram:00056814  addi -0x8a,r7,r0
ram:00056818  bne 0x00056838
ram:0005681a  LAB_ram_0005681a: cmp r0,r16
ram:0005681c  bne 0x00056838
ram:0005681e  cmp 0x1,r8
ram:00056820  be 0x00056834
ram:00056822  mov r8,r7
ram:00056824  mov r9,r8
ram:00056826  mov 0x10a9004,r6
ram:0005682c  jarl 0x0005d284,lp
ram:00056830  cmp r0,r10
ram:00056832  bne 0x00056838
ram:00056834  LAB_ram_00056834: mov 0x1,r10
ram:00056836  br 0x0005683a
ram:00056838  LAB_ram_00056838: mov 0x0,r10
ram:0005683a  LAB_ram_0005683a: ld.w 0x0[sp],lp
ram:0005683e  add 0x4,sp
ram:00056840  jmp [lp]
*/
