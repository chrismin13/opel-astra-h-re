// FUN_ram_000aa3e8 @ ram:000aa3e8  (154 bytes)

undefined2 FUN_ram_000aa3e8(undefined4 param_1,undefined2 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uStack_e;
  
  uStack_e = param_2;
  FUN_ram_000aad02();
  iVar2 = FUN_ram_00037d84(&DAT_ram_01071e94,param_1,&uStack_e);
  if (iVar2 == 0) {
    uStack_e = 0;
  }
  bVar1 = FUN_ram_00037d10(&DAT_ram_01071e94);
  DAT_ram_010422b8 = DAT_ram_010422b8 | bVar1;
  if (DAT_ram_010422b8 != 0) {
    FUN_ram_00037d1e(&DAT_ram_01071e94,0);
  }
  *param_3 = DAT_ram_010422b8;
  DAT_ram_010422b8 = 0;
  FUN_ram_000aacc4();
  return uStack_e;
}


/* ---- disassembly ----
ram:000aa3e8  add -0x10,sp
ram:000aa3ea  st.w lp,0xc[sp]
ram:000aa3ee  st.w r28,0x8[sp]
ram:000aa3f2  st.w r29,0x4[sp]
ram:000aa3f6  mov r6,r29
ram:000aa3f8  st.h r7,0x2[sp]
ram:000aa3fc  mov r8,r28
ram:000aa3fe  jarl 0x000aad02,lp
ram:000aa402  mov r29,r7
ram:000aa404  mov 0x1071e94,r6
ram:000aa40a  movea 0x2,sp,r8
ram:000aa40e  jarl 0x00037d84,lp
ram:000aa412  cmp r0,r10
ram:000aa414  bne 0x000aa41a
ram:000aa416  st.h r0,0x2[sp]
ram:000aa41a  LAB_ram_000aa41a: mov 0x1071e94,r6
ram:000aa420  jarl 0x00037d10,lp
ram:000aa424  mov r10,r12
ram:000aa426  mov 0x10422b8,r11
ram:000aa42c  ld.bu 0x0[r11],r10
ram:000aa430  or r12,r10
ram:000aa432  st.b r10,0x0[r11]
ram:000aa436  movhi 0x104,r0,r17
ram:000aa43a  ld.bu 0x22b8[r17],r17
ram:000aa43e  cmp r0,r17
ram:000aa440  be 0x000aa44e
ram:000aa442  mov 0x1071e94,r6
ram:000aa448  mov 0x0,r7
ram:000aa44a  jarl 0x00037d1e,lp
ram:000aa44e  LAB_ram_000aa44e: movhi 0x104,r0,r16
ram:000aa452  ld.bu 0x22b8[r16],r16
ram:000aa456  st.b r16,0x0[r28]
ram:000aa45a  movhi 0x104,r0,r1
ram:000aa45e  st.b r0,0x22b8[r1]
ram:000aa462  jarl 0x000aacc4,lp
ram:000aa466  ld.hu 0x2[sp],r15
ram:000aa46a  mov r15,r11
ram:000aa46c  zxh r11
ram:000aa46e  mov r11,r10
ram:000aa470  ld.w 0xc[sp],lp
ram:000aa474  ld.w 0x4[sp],r29
ram:000aa478  ld.w 0x8[sp],r28
ram:000aa47c  addi 0x10,sp,sp
ram:000aa480  jmp [lp]
*/
