// FUN_ram_000331a6 @ ram:000331a6  (164 bytes)

undefined4 FUN_ram_000331a6(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 != '\a')) {
    uVar1 = 0;
  }
  else {
    FUN_ram_0006a756(0x87,param_1,1);
    FUN_ram_0006a756(0x88,param_1 + 1,1);
    FUN_ram_0006a756(0x89,param_1 + 2,1);
    FUN_ram_0006a756(0x8a,param_1 + 3,1);
    FUN_ram_0006a756(0x8b,param_1 + 4,1);
    FUN_ram_0006a756(0x8c,param_1 + 5,1);
    FUN_ram_0006a756(0x8d,param_1 + 6,1);
    FUN_ram_0003a3a2(0xeb,0,0);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000331a6  add -0x8,sp
ram:000331a8  st.w lp,0x4[sp]
ram:000331ac  st.w r29,0x0[sp]
ram:000331b0  mov r6,r29
ram:000331b2  zxb r7
ram:000331b4  cmp r0,r29
ram:000331b6  be 0x0003323a
ram:000331b8  mov r7,r17
ram:000331ba  cmp 0x7,r17
ram:000331bc  bne 0x0003323a
ram:000331be  mov r29,r7
ram:000331c0  movea 0x87,r0,r6
ram:000331c4  mov 0x1,r8
ram:000331c6  jarl 0x0006a756,lp
ram:000331ca  addi 0x1,r29,r16
ram:000331ce  mov r16,r7
ram:000331d0  movea 0x88,r0,r6
ram:000331d4  mov 0x1,r8
ram:000331d6  jarl 0x0006a756,lp
ram:000331da  addi 0x2,r29,r15
ram:000331de  mov r15,r7
ram:000331e0  movea 0x89,r0,r6
ram:000331e4  mov 0x1,r8
ram:000331e6  jarl 0x0006a756,lp
ram:000331ea  addi 0x3,r29,r14
ram:000331ee  mov r14,r7
ram:000331f0  movea 0x8a,r0,r6
ram:000331f4  mov 0x1,r8
ram:000331f6  jarl 0x0006a756,lp
ram:000331fa  addi 0x4,r29,r13
ram:000331fe  mov r13,r7
ram:00033200  movea 0x8b,r0,r6
ram:00033204  mov 0x1,r8
ram:00033206  jarl 0x0006a756,lp
ram:0003320a  addi 0x5,r29,r12
ram:0003320e  mov r12,r7
ram:00033210  movea 0x8c,r0,r6
ram:00033214  mov 0x1,r8
ram:00033216  jarl 0x0006a756,lp
ram:0003321a  addi 0x6,r29,r11
ram:0003321e  mov r11,r7
ram:00033220  movea 0x8d,r0,r6
ram:00033224  mov 0x1,r8
ram:00033226  jarl 0x0006a756,lp
ram:0003322a  movea 0xeb,r0,r6
ram:0003322e  mov 0x0,r7
ram:00033230  mov 0x0,r8
ram:00033232  jarl 0x0003a3a2,lp
ram:00033236  mov 0x1,r11
ram:00033238  br 0x0003323c
ram:0003323a  LAB_ram_0003323a: mov 0x0,r11
ram:0003323c  LAB_ram_0003323c: mov r11,r10
ram:0003323e  ld.w 0x4[sp],lp
ram:00033242  ld.w 0x0[sp],r29
ram:00033246  add 0x8,sp
ram:00033248  jmp [lp]
*/
