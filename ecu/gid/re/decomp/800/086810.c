// FUN_ram_00086810 @ ram:00086810  (48 bytes)

void FUN_ram_00086810(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00086810  add -0x4,sp
ram:00086812  st.w lp,0x0[sp]
ram:00086816  mov r6,r10
ram:00086818  cmp r0,r10
ram:0008681a  be 0x00086838
ram:0008681c  mov 0xd8b64,r17
ram:00086822  st.w r17,0x0[r10]
ram:00086826  st.w r0,0x4[r10]
ram:0008682a  andi 0x1,r7,r16
ram:0008682e  cmp r0,r16
ram:00086830  be 0x00086838
ram:00086832  mov r10,r6
ram:00086834  jarl 0x000b5428,lp
ram:00086838  LAB_ram_00086838: ld.w 0x0[sp],lp
ram:0008683c  add 0x4,sp
ram:0008683e  jmp [lp]
*/
