// FUN_ram_000391dc @ ram:000391dc  (36 bytes)

int FUN_ram_000391dc(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 + param_1) = *(undefined1 *)(uVar1 + param_2);
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x68);
  return param_1;
}


/* ---- disassembly ----
ram:000391dc  mov 0x0,r10
ram:000391de  LAB_ram_000391de: mov r10,r17
ram:000391e0  add r6,r17
ram:000391e2  mov r10,r16
ram:000391e4  add r7,r16
ram:000391e6  ld.bu 0x0[r16],r15
ram:000391ea  st.b r15,0x0[r17]
ram:000391ee  add 0x1,r10
ram:000391f0  zxh r10
ram:000391f2  mov r10,r14
ram:000391f4  addi -0x68,r14,r0
ram:000391f8  bnc 0x000391de
ram:000391fa  mov r6,r11
ram:000391fc  mov r11,r10
ram:000391fe  jmp [lp]
*/
