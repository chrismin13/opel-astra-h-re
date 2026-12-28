// CBcFunction_GetIgnition @ ram:0006f572  (162 bytes)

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
ram:0006f572  addi -0x34,sp,sp
ram:0006f576  st.w lp,0x30[sp]
ram:0006f57a  st.w r28,0x2c[sp]
ram:0006f57e  st.w r29,0x28[sp]
ram:0006f582  mov r6,r28
ram:0006f584  movea 0x48,r28,r6
ram:0006f588  jarl 0x00079fe2,lp
ram:0006f58c  mov r10,r11
ram:0006f58e  mov r11,r29
ram:0006f590  cmp 0x2,r29
ram:0006f592  be 0x0006f5da
ram:0006f594  movhi 0x108,r0,r19
ram:0006f598  ld.w 0x277c[r19],r19
ram:0006f59c  cmp r29,r19
ram:0006f59e  be 0x0006f5cc
ram:0006f5a0  movhi 0x108,r0,r8
ram:0006f5a4  ld.w 0x277c[r8],r8
ram:0006f5a8  mov r29,r9
ram:0006f5aa  movea 0x0,sp,r6
ram:0006f5ae  mov 0xcebd4,r7
ram:0006f5b4  jarl 0x000b7532,lp
ram:0006f5b8  mov r28,r6
ram:0006f5ba  mov 0x2,r7
ram:0006f5bc  movea 0x0,sp,r8
ram:0006f5c0  jarl 0x0006f870,lp
ram:0006f5c4  movhi 0x108,r0,r1
ram:0006f5c8  st.w r29,0x277c[r1]
ram:0006f5cc  LAB_ram_0006f5cc: mov 0x0,r19
ram:0006f5ce  movhi 0x108,r0,r1
ram:0006f5d2  st.b r19,0x2778[r1]
ram:0006f5d6  mov r29,r11
ram:0006f5d8  br 0x0006f600
ram:0006f5da  LAB_ram_0006f5da: movhi 0x108,r0,r17
ram:0006f5de  ld.bu 0x2778[r17],r17
ram:0006f5e2  cmp r0,r17
ram:0006f5e4  bne 0x0006f5fe
ram:0006f5e6  mov r28,r6
ram:0006f5e8  mov 0x1,r7
ram:0006f5ea  mov 0xcebf0,r8
ram:0006f5f0  jarl 0x0006f870,lp
ram:0006f5f4  mov 0x1,r19
ram:0006f5f6  movhi 0x108,r0,r1
ram:0006f5fa  st.b r19,0x2778[r1]
ram:0006f5fe  LAB_ram_0006f5fe: mov 0x2,r11
ram:0006f600  LAB_ram_0006f600: mov r11,r10
ram:0006f602  ld.w 0x30[sp],lp
ram:0006f606  ld.w 0x28[sp],r29
ram:0006f60a  ld.w 0x2c[sp],r28
ram:0006f60e  addi 0x34,sp,sp
ram:0006f612  jmp [lp]
*/
