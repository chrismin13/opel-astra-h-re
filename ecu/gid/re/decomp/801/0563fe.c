// FUN_ram_000563fe @ ram:000563fe  (70 bytes)

void FUN_ram_000563fe(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    iVar1 = FUN_ram_00050760();
    uVar2 = FUN_ram_00038c28(iVar1 + 0x178c8);
    FUN_ram_00061500(param_1 + 0xf8,iVar1 + 0x178c8,uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000563fe  add -0xc,sp
ram:00056400  st.w lp,0x8[sp]
ram:00056404  st.w r29,0x0[sp]
ram:00056408  st.w r28,0x4[sp]
ram:0005640c  mov r6,r28
ram:0005640e  ld.bu 0xd8[r28],r17
ram:00056412  cmp r0,r17
ram:00056414  be 0x00056434
ram:00056416  jarl 0x00050760,lp
ram:0005641a  movhi 0x1,r10,r29
ram:0005641e  movea 0x78c8,r29,r29
ram:00056422  mov r29,r6
ram:00056424  jarl 0x00038c28,lp
ram:00056428  mov r10,r8
ram:0005642a  movea 0xf8,r28,r6
ram:0005642e  mov r29,r7
ram:00056430  jarl 0x00061500,lp
ram:00056434  LAB_ram_00056434: ld.w 0x4[sp],r28
ram:00056438  ld.w 0x0[sp],r29
ram:0005643c  ld.w 0x8[sp],lp
ram:00056440  add 0xc,sp
ram:00056442  jmp [lp]
*/
