// FUN_ram_00054fec @ ram:00054fec  (62 bytes)

undefined1 FUN_ram_00054fec(int param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 0x2c);
    uVar1 = (**(code **)(iVar2 + 0x8c))
                      ((int)*(short *)(iVar2 + 0x88) + *(int *)(param_1 + 0x54),param_2,(int)param_3
                      );
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00054fec  add -0x4,sp
ram:00054fee  st.w lp,0x0[sp]
ram:00054ff2  ld.w 0x8[r6],r17
ram:00054ff6  zxb r7
ram:00054ff8  sxb r8
ram:00054ffa  mov 0x0,r11
ram:00054ffc  cmp r0,r17
ram:00054ffe  be 0x0005501e
ram:00055000  ld.w 0x54[r6],r11
ram:00055004  ld.w 0x2c[r11],r10
ram:00055008  ld.h 0x88[r10],r15
ram:0005500c  ld.w 0x8c[r10],r12
ram:00055010  mov 0x5501c,lp
ram:00055016  mov r15,r6
ram:00055018  add r11,r6
ram:0005501a  jmp [r12]
ram:0005501c  mov r10,r11
ram:0005501e  LAB_ram_0005501e: ld.w 0x0[sp],lp
ram:00055022  mov r11,r10
ram:00055024  zxb r10
ram:00055026  add 0x4,sp
ram:00055028  jmp [lp]
*/
