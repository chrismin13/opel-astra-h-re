// FUN_ram_000abce4 @ ram:000abce4  (70 bytes)

void FUN_ram_000abce4(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uStack_a;
  
  FUN_ram_000abbb6(DAT_ram_010027f0,&uStack_a,param_2,param_3);
  *param_1 = (char)((uint)uStack_a % 100);
  return;
}


/* ---- disassembly ----
ram:000abce4  add -0xc,sp
ram:000abce6  st.w lp,0x8[sp]
ram:000abcea  st.w r29,0x4[sp]
ram:000abcee  mov r6,r29
ram:000abcf0  mov r7,r10
ram:000abcf2  mov r8,r11
ram:000abcf4  movhi 0x100,r0,r6
ram:000abcf8  ld.w 0x27f0[r6],r6
ram:000abcfc  mov r10,r8
ram:000abcfe  mov r11,r9
ram:000abd00  movea 0x2,sp,r7
ram:000abd04  jarl 0x000abbb6,lp
ram:000abd08  movea 0x64,r0,r16
ram:000abd0c  ld.hu 0x2[sp],r14
ram:000abd10  mov r14,r15
ram:000abd12  divh r16,r15,r17
ram:000abd16  mov r17,r13
ram:000abd18  zxb r13
ram:000abd1a  st.b r13,0x0[r29]
ram:000abd1e  ld.w 0x8[sp],lp
ram:000abd22  ld.w 0x4[sp],r29
ram:000abd26  add 0xc,sp
ram:000abd28  jmp [lp]
*/
