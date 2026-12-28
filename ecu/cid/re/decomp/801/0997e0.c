// CFuSettings_OnDataExchange @ ram:000997e0  (136 bytes)

/* Main screen gives the display */

undefined4 CFuSettings_OnDataExchange(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (((param_3 == 0x80) &&
      (*(uint *)(param_1 + 0x798c) = (uint)CONCAT11(*param_4,param_4[1]),
      *(int *)(param_1 + 0x798c) == 4)) && (param_2 == 0xc)) {
    *(undefined4 *)(param_1 + 0x7988) = 0;
    uVar3 = 1;
    iVar1 = CFuBase_RequestDataExchange(param_1,0xc,0x81,3);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not RequestDataExchange\n");
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000997e0  add -0xc,sp
ram:000997e2  st.w lp,0x8[sp]
ram:000997e6  st.w r28,0x4[sp]
ram:000997ea  st.w r29,0x0[sp]
ram:000997ee  mov r6,r29
ram:000997f0  mov r7,r10
ram:000997f2  mov 0x0,r28
ram:000997f4  addi -0x80,r8,r0
ram:000997f8  bne 0x00099852
ram:000997fa  ld.bu 0x0[r9],r17
ram:000997fe  mov r17,r16
ram:00099800  shl 0x8,r16
ram:00099802  addi 0x1,r9,r15
ram:00099806  ld.bu 0x0[r15],r14
ram:0009980a  mov r14,r13
ram:0009980c  or r16,r13
ram:0009980e  st.w r13,0x798c[r29]
ram:00099812  ld.w 0x798c[r29],r12
ram:00099816  cmp 0x4,r12
ram:00099818  bne 0x00099852
ram:0009981a  cmp 0xc,r10
ram:0009981c  bne 0x00099852
ram:0009981e  st.w r0,0x7988[r29]
ram:00099822  mov 0x1,r28
ram:00099824  mov r29,r6
ram:00099826  mov r10,r7
ram:00099828  movea 0x81,r0,r8
ram:0009982c  mov 0x3,r9
ram:0009982e  jarl 0x0008edb8,lp
ram:00099832  mov r10,r11
ram:00099834  cmp r0,r11
ram:00099836  bne 0x00099852
ram:00099838  ld.w 0x5c[r29],r6
ram:0009983c  jarl 0x0002e140,lp
ram:00099840  mov r10,r6
ram:00099842  mov 0x1,r7
ram:00099844  jarl 0x0002e1d4,lp
ram:00099848  mov 0xd68c4,r6
ram:0009984e  jarl 0x0002e230,lp
ram:00099852  LAB_ram_00099852: mov r28,r11
ram:00099854  zxb r11
ram:00099856  mov r11,r10
ram:00099858  ld.w 0x8[sp],lp
ram:0009985c  ld.w 0x0[sp],r29
ram:00099860  ld.w 0x4[sp],r28
ram:00099864  add 0xc,sp
ram:00099866  jmp [lp]
*/
