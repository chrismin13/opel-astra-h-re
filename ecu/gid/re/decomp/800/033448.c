// FUN_ram_00033448 @ ram:00033448  (164 bytes)

undefined4 FUN_ram_00033448(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 != '\a')) {
    uVar1 = 0;
  }
  else {
    FUN_ram_0006a736(0x87,param_1,1);
    FUN_ram_0006a736(0x88,param_1 + 1,1);
    FUN_ram_0006a736(0x89,param_1 + 2,1);
    FUN_ram_0006a736(0x8a,param_1 + 3,1);
    FUN_ram_0006a736(0x8b,param_1 + 4,1);
    FUN_ram_0006a736(0x8c,param_1 + 5,1);
    FUN_ram_0006a736(0x8d,param_1 + 6,1);
    FUN_ram_0003a638(0xeb,0,0);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00033448  add -0x8,sp
ram:0003344a  st.w lp,0x4[sp]
ram:0003344e  st.w r29,0x0[sp]
ram:00033452  mov r6,r29
ram:00033454  zxb r7
ram:00033456  cmp r0,r29
ram:00033458  be 0x000334dc
ram:0003345a  mov r7,r17
ram:0003345c  cmp 0x7,r17
ram:0003345e  bne 0x000334dc
ram:00033460  mov r29,r7
ram:00033462  movea 0x87,r0,r6
ram:00033466  mov 0x1,r8
ram:00033468  jarl 0x0006a736,lp
ram:0003346c  addi 0x1,r29,r16
ram:00033470  mov r16,r7
ram:00033472  movea 0x88,r0,r6
ram:00033476  mov 0x1,r8
ram:00033478  jarl 0x0006a736,lp
ram:0003347c  addi 0x2,r29,r15
ram:00033480  mov r15,r7
ram:00033482  movea 0x89,r0,r6
ram:00033486  mov 0x1,r8
ram:00033488  jarl 0x0006a736,lp
ram:0003348c  addi 0x3,r29,r14
ram:00033490  mov r14,r7
ram:00033492  movea 0x8a,r0,r6
ram:00033496  mov 0x1,r8
ram:00033498  jarl 0x0006a736,lp
ram:0003349c  addi 0x4,r29,r13
ram:000334a0  mov r13,r7
ram:000334a2  movea 0x8b,r0,r6
ram:000334a6  mov 0x1,r8
ram:000334a8  jarl 0x0006a736,lp
ram:000334ac  addi 0x5,r29,r12
ram:000334b0  mov r12,r7
ram:000334b2  movea 0x8c,r0,r6
ram:000334b6  mov 0x1,r8
ram:000334b8  jarl 0x0006a736,lp
ram:000334bc  addi 0x6,r29,r11
ram:000334c0  mov r11,r7
ram:000334c2  movea 0x8d,r0,r6
ram:000334c6  mov 0x1,r8
ram:000334c8  jarl 0x0006a736,lp
ram:000334cc  movea 0xeb,r0,r6
ram:000334d0  mov 0x0,r7
ram:000334d2  mov 0x0,r8
ram:000334d4  jarl 0x0003a638,lp
ram:000334d8  mov 0x1,r11
ram:000334da  br 0x000334de
ram:000334dc  LAB_ram_000334dc: mov 0x0,r11
ram:000334de  LAB_ram_000334de: mov r11,r10
ram:000334e0  ld.w 0x4[sp],lp
ram:000334e4  ld.w 0x0[sp],r29
ram:000334e8  add 0x8,sp
ram:000334ea  jmp [lp]
*/
