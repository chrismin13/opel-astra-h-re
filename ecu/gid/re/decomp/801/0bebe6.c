// FUN_ram_000bebe6 @ ram:000bebe6  (84 bytes)

int FUN_ram_000bebe6(int param_1,int param_2)

{
  int iVar1;
  
  FUN_ram_000c0950();
  iVar1 = FUN_ram_000bea18(param_1 * param_2);
  FUN_ram_000c094e();
  if (iVar1 != 0) {
    FUN_ram_000acc18(iVar1,0,param_1 * param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000bebe6  add -0x10,sp
ram:000bebe8  st.w lp,0xc[sp]
ram:000bebec  st.w r28,0x8[sp]
ram:000bebf0  addi 0x8,sp,r28
ram:000bebf4  st.w r27,0x4[sp]
ram:000bebf8  mov r6,r27
ram:000bebfa  st.w r29,0x0[sp]
ram:000bebfe  mov r7,r29
ram:000bec00  jarl 0x000c0950,lp
ram:000bec04  mulu r29,r27,r0
ram:000bec08  mov r27,r6
ram:000bec0a  jarl 0x000bea18,lp
ram:000bec0e  mov r10,r29
ram:000bec10  jarl 0x000c094e,lp
ram:000bec14  cmp r0,r29
ram:000bec16  be 0x000bec22
ram:000bec18  mov r29,r6
ram:000bec1a  mov r27,r8
ram:000bec1c  mov 0x0,r7
ram:000bec1e  jarl 0x000acc18,lp
ram:000bec22  LAB_ram_000bec22: mov r29,r10
ram:000bec24  ld.w 0x4[sp],r27
ram:000bec28  ld.w 0x0[sp],r29
ram:000bec2c  ld.w 0x8[sp],r28
ram:000bec30  ld.w 0xc[sp],lp
ram:000bec34  addi 0x10,sp,sp
ram:000bec38  jmp [lp]
*/
