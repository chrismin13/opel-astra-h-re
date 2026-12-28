// FUN_ram_00038634 @ ram:00038634  (32 bytes)

void FUN_ram_00038634(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  FUN_ram_00038616(param_1,*param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00038634  add -0x4,sp
ram:00038636  st.w lp,0x0[sp]
ram:0003863a  mov r6,r10
ram:0003863c  mov r7,r11
ram:0003863e  mov r8,r12
ram:00038640  mov r10,r6
ram:00038642  ld.w 0x0[r11],r7
ram:00038646  mov r12,r8
ram:00038648  jarl 0x00038616,lp
ram:0003864c  ld.w 0x0[sp],lp
ram:00038650  add 0x4,sp
ram:00038652  jmp [lp]
*/
