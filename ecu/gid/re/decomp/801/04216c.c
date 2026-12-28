// FUN_ram_0004216c @ ram:0004216c  (80 bytes)

undefined4 FUN_ram_0004216c(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,s_DELPH04_ram_00008590,7);
    *(undefined1 *)(param_2 + 7) = 0x30;
    *(undefined1 *)(param_2 + 8) = 0x30;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004216c  add -0x8,sp
ram:0004216e  st.w lp,0x4[sp]
ram:00042172  st.w r29,0x0[sp]
ram:00042176  mov r7,r29
ram:00042178  zxb r9
ram:0004217a  mov r9,r17
ram:0004217c  cmp r0,r17
ram:0004217e  be 0x00042186
ram:00042180  movea 0x31,r0,r11
ram:00042184  br 0x000421ae
ram:00042186  LAB_ram_00042186: mov r29,r6
ram:00042188  mov 0x8590,r7
ram:0004218e  mov 0x7,r8
ram:00042190  jarl 0x000acbce,lp
ram:00042194  addi 0x7,r29,r16
ram:00042198  movea 0x30,r0,r15
ram:0004219c  st.b r15,0x0[r16]
ram:000421a0  addi 0x8,r29,r14
ram:000421a4  movea 0x30,r0,r13
ram:000421a8  st.b r13,0x0[r14]
ram:000421ac  mov 0x0,r11
ram:000421ae  LAB_ram_000421ae: mov r11,r10
ram:000421b0  ld.w 0x4[sp],lp
ram:000421b4  ld.w 0x0[sp],r29
ram:000421b8  add 0x8,sp
ram:000421ba  jmp [lp]
*/
