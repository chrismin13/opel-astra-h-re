// FUN_ram_0008384c @ ram:0008384c  (98 bytes)

void FUN_ram_0008384c(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b4ccc(param_1 + 0x33,3,0x110,FUN_ram_000836d2,0,0);
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008384c  addi -0x14,sp,sp
ram:00083850  st.w lp,0x10[sp]
ram:00083854  st.w r28,0xc[sp]
ram:00083858  st.w r29,0x8[sp]
ram:0008385c  mov r6,r29
ram:0008385e  mov r7,r28
ram:00083860  cmp r0,r29
ram:00083862  be 0x0008389c
ram:00083864  movea 0xcc,r29,r6
ram:00083868  mov 0x836d2,r9
ram:0008386e  st.w r0,0x0[sp]
ram:00083872  st.w r0,0x4[sp]
ram:00083876  mov 0x3,r7
ram:00083878  movea 0x110,r0,r8
ram:0008387c  jarl 0x000b4ccc,lp
ram:00083880  mov 0xd8b64,r17
ram:00083886  st.w r17,0x0[r29]
ram:0008388a  st.w r0,0x4[r29]
ram:0008388e  andi 0x1,r28,r16
ram:00083892  cmp r0,r16
ram:00083894  be 0x0008389c
ram:00083896  mov r29,r6
ram:00083898  jarl 0x000b5428,lp
ram:0008389c  LAB_ram_0008389c: ld.w 0x10[sp],lp
ram:000838a0  ld.w 0x8[sp],r29
ram:000838a4  ld.w 0xc[sp],r28
ram:000838a8  addi 0x14,sp,sp
ram:000838ac  jmp [lp]
*/
