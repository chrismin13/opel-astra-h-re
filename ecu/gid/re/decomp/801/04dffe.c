// FUN_ram_0004dffe @ ram:0004dffe  (74 bytes)

int FUN_ram_0004dffe(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004d73c();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x78) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0xfc))
              (*(short *)(*(int *)(iVar1 + 0x2c) + 0xf8) + iVar1,param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004dffe  add -0xc,sp
ram:0004e000  st.w lp,0x8[sp]
ram:0004e004  st.w r28,0x4[sp]
ram:0004e008  st.w r29,0x0[sp]
ram:0004e00c  mov r7,r28
ram:0004e00e  jarl 0x0004d73c,lp
ram:0004e012  mov r10,r29
ram:0004e014  cmp r0,r29
ram:0004e016  be 0x0004e036
ram:0004e018  ld.w 0x2c[r29],r10
ram:0004e01c  st.w r28,0x78[r29]
ram:0004e020  ld.h 0xf8[r10],r16
ram:0004e024  ld.w 0xfc[r10],r15
ram:0004e028  mov r28,r7
ram:0004e02a  mov 0x4e036,lp
ram:0004e030  mov r16,r6
ram:0004e032  add r29,r6
ram:0004e034  jmp [r15]
ram:0004e036  LAB_ram_0004e036: mov r29,r10
ram:0004e038  ld.w 0x4[sp],r28
ram:0004e03c  ld.w 0x0[sp],r29
ram:0004e040  ld.w 0x8[sp],lp
ram:0004e044  add 0xc,sp
ram:0004e046  jmp [lp]
*/
