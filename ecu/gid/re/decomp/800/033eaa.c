// FUN_ram_00033eaa @ ram:00033eaa  (118 bytes)

void FUN_ram_00033eaa(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_ram_00035d9c(param_1,0,0,0,1);
  uVar1 = FUN_ram_000368a6(&DAT_ram_01003f6c);
  uVar2 = FUN_ram_000368b2(&DAT_ram_01003f6c);
  uVar3 = FUN_ram_000368be(&DAT_ram_01003f6c);
  FUN_ram_00035d1e(param_1,uVar1,uVar2,uVar3,1);
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}


/* ---- disassembly ----
ram:00033eaa  addi -0x14,sp,sp
ram:00033eae  st.w lp,0x10[sp]
ram:00033eb2  st.w r27,0xc[sp]
ram:00033eb6  st.w r28,0x8[sp]
ram:00033eba  st.w r29,0x4[sp]
ram:00033ebe  mov r6,r29
ram:00033ec0  mov r29,r6
ram:00033ec2  mov 0x1,r17
ram:00033ec4  st.w r17,0x0[sp]
ram:00033ec8  mov 0x0,r7
ram:00033eca  mov 0x0,r8
ram:00033ecc  mov 0x0,r9
ram:00033ece  jarl 0x00035d9c,lp
ram:00033ed2  mov 0x1003f6c,r6
ram:00033ed8  jarl 0x000368a6,lp
ram:00033edc  mov r10,r28
ram:00033ede  mov 0x1003f6c,r6
ram:00033ee4  jarl 0x000368b2,lp
ram:00033ee8  mov r10,r27
ram:00033eea  mov 0x1003f6c,r6
ram:00033ef0  jarl 0x000368be,lp
ram:00033ef4  mov r29,r6
ram:00033ef6  mov r28,r7
ram:00033ef8  mov r27,r8
ram:00033efa  mov r10,r9
ram:00033efc  mov 0x1,r16
ram:00033efe  st.w r16,0x0[sp]
ram:00033f02  jarl 0x00035d1e,lp
ram:00033f06  st.b r0,0xa[r29]
ram:00033f0a  ld.w 0x10[sp],lp
ram:00033f0e  ld.w 0x4[sp],r29
ram:00033f12  ld.w 0x8[sp],r28
ram:00033f16  ld.w 0xc[sp],r27
ram:00033f1a  addi 0x14,sp,sp
ram:00033f1e  jmp [lp]
*/
