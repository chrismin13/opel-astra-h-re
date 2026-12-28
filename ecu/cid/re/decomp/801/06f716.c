// CBcFunction_GetIgnition @ ram:0006f716  (162 bytes)

/* 0 = ignition on, 1 = off, 2 = power mode not received; inferred: read in the code, not tried in
   the emulator */

int CBcFunction_GetIgnition(int param_1)

{
  int iVar1;
  undefined1 auStack_34 [40];
  
  iVar1 = CInputPowerMode_Get(param_1 + 0x48);
  if (iVar1 == 2) {
    if (DAT_ram_01082778 == '\0') {
      CBcFunction_Log(param_1,1,"Error receiving SysPowerMode");
      DAT_ram_01082778 = '\x01';
    }
    iVar1 = 2;
  }
  else {
    if (DAT_ram_0108277c != iVar1) {
      sprintf(auStack_34,"Power mode change: %d -> %d",DAT_ram_0108277c,iVar1);
      CBcFunction_Log(param_1,2,auStack_34);
      DAT_ram_0108277c = iVar1;
    }
    DAT_ram_01082778 = '\0';
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0006f716  addi -0x34,sp,sp
ram:0006f71a  st.w lp,0x30[sp]
ram:0006f71e  st.w r28,0x2c[sp]
ram:0006f722  st.w r29,0x28[sp]
ram:0006f726  mov r6,r28
ram:0006f728  movea 0x48,r28,r6
ram:0006f72c  jarl 0x0007a56c,lp
ram:0006f730  mov r10,r11
ram:0006f732  mov r11,r29
ram:0006f734  cmp 0x2,r29
ram:0006f736  be 0x0006f77e
ram:0006f738  movhi 0x108,r0,r19
ram:0006f73c  ld.w 0x277c[r19],r19
ram:0006f740  cmp r29,r19
ram:0006f742  be 0x0006f770
ram:0006f744  movhi 0x108,r0,r8
ram:0006f748  ld.w 0x277c[r8],r8
ram:0006f74c  mov r29,r9
ram:0006f74e  movea 0x0,sp,r6
ram:0006f752  mov 0xcfbf4,r7
ram:0006f758  jarl 0x000b83e2,lp
ram:0006f75c  mov r28,r6
ram:0006f75e  mov 0x2,r7
ram:0006f760  movea 0x0,sp,r8
ram:0006f764  jarl 0x0006fa14,lp
ram:0006f768  movhi 0x108,r0,r1
ram:0006f76c  st.w r29,0x277c[r1]
ram:0006f770  LAB_ram_0006f770: mov 0x0,r19
ram:0006f772  movhi 0x108,r0,r1
ram:0006f776  st.b r19,0x2778[r1]
ram:0006f77a  mov r29,r11
ram:0006f77c  br 0x0006f7a4
ram:0006f77e  LAB_ram_0006f77e: movhi 0x108,r0,r17
ram:0006f782  ld.bu 0x2778[r17],r17
ram:0006f786  cmp r0,r17
ram:0006f788  bne 0x0006f7a2
ram:0006f78a  mov r28,r6
ram:0006f78c  mov 0x1,r7
ram:0006f78e  mov 0xcfc10,r8
ram:0006f794  jarl 0x0006fa14,lp
ram:0006f798  mov 0x1,r19
ram:0006f79a  movhi 0x108,r0,r1
ram:0006f79e  st.b r19,0x2778[r1]
ram:0006f7a2  LAB_ram_0006f7a2: mov 0x2,r11
ram:0006f7a4  LAB_ram_0006f7a4: mov r11,r10
ram:0006f7a6  ld.w 0x30[sp],lp
ram:0006f7aa  ld.w 0x28[sp],r29
ram:0006f7ae  ld.w 0x2c[sp],r28
ram:0006f7b2  addi 0x34,sp,sp
ram:0006f7b6  jmp [lp]
*/
