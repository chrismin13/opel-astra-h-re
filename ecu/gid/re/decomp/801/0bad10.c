// FUN_ram_000bad10 @ ram:000bad10  (80 bytes)

void FUN_ram_000bad10(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)DAT_ram_01046252;
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_ram_000bb8f4();
    iVar1 = (int)*(short *)(iVar2 + 0x14);
  } while (iVar1 != param_1);
  iVar1 = FUN_ram_000bb8f4((int)param_1);
  *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(iVar1 + 0x14);
  return;
}


/* ---- disassembly ----
ram:000bad10  add -0xc,sp
ram:000bad12  st.w lp,0x8[sp]
ram:000bad16  st.w r28,0x4[sp]
ram:000bad1a  mov r6,r28
ram:000bad1c  shl 0x10,r28
ram:000bad1e  sar 0x10,r28
ram:000bad20  st.w r29,0x0[sp]
ram:000bad24  movhi 0x104,r0,r6
ram:000bad28  ld.h 0x6252[r6],r6
ram:000bad2c  br 0x000bad4c
ram:000bad2e  LAB_ram_000bad2e: jarl 0x000bb8f4,lp
ram:000bad32  mov r10,r29
ram:000bad34  ld.h 0x14[r29],r6
ram:000bad38  cmp r28,r6
ram:000bad3a  bne 0x000bad4c
ram:000bad3c  mov r28,r6
ram:000bad3e  jarl 0x000bb8f4,lp
ram:000bad42  ld.h 0x14[r10],r10
ram:000bad46  st.h r10,0x14[r29]
ram:000bad4a  br 0x000bad50
ram:000bad4c  LAB_ram_000bad4c: cmp r0,r6
ram:000bad4e  bne 0x000bad2e
ram:000bad50  LAB_ram_000bad50: ld.w 0x4[sp],r28
ram:000bad54  ld.w 0x0[sp],r29
ram:000bad58  ld.w 0x8[sp],lp
ram:000bad5c  add 0xc,sp
ram:000bad5e  jmp [lp]
*/
