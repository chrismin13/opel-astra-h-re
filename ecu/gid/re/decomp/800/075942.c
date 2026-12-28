// FUN_ram_00075942 @ ram:00075942  (164 bytes)

uint FUN_ram_00075942(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_3 == 0) {
    uVar2 = FUN_ram_0007bd7e(param_1 + 0x68);
  }
  else if (param_3 == 1) {
    uVar2 = FUN_ram_00075a26(param_1 + 0x84);
  }
  else if (param_3 == 2) {
    iVar3 = FUN_ram_0007bd7e(param_1 + 0x68);
    iVar1 = FUN_ram_00075a26(param_1 + 0x84);
    uVar2 = iVar1 + iVar3;
  }
  if (param_2 == 0) {
    uVar2 = uVar2 * 10;
  }
  else if ((param_2 != 1) && (param_2 == 2)) {
    iVar3 = *(int *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xa8) = (*(int *)(param_1 + 0xa8) + uVar2) % 10;
    uVar2 = (iVar3 + uVar2) / 10;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00075942  add -0x10,sp
ram:00075944  st.w lp,0xc[sp]
ram:00075948  st.w r27,0x8[sp]
ram:0007594c  st.w r28,0x4[sp]
ram:00075950  st.w r29,0x0[sp]
ram:00075954  mov r6,r29
ram:00075956  mov r7,r28
ram:00075958  mov 0x0,r11
ram:0007595a  mov r8,r10
ram:0007595c  cmp 0x1,r10
ram:0007595e  bc 0x00075968
ram:00075960  be 0x00075974
ram:00075962  cmp 0x2,r10
ram:00075964  be 0x00075980
ram:00075966  br 0x00075996
ram:00075968  LAB_ram_00075968: movea 0x68,r29,r6
ram:0007596c  jarl 0x0007bd7e,lp
ram:00075970  mov r10,r11
ram:00075972  br 0x00075996
ram:00075974  LAB_ram_00075974: movea 0x84,r29,r6
ram:00075978  jarl 0x00075a26,lp
ram:0007597c  mov r10,r11
ram:0007597e  br 0x00075996
ram:00075980  LAB_ram_00075980: movea 0x68,r29,r6
ram:00075984  jarl 0x0007bd7e,lp
ram:00075988  mov r10,r27
ram:0007598a  movea 0x84,r29,r6
ram:0007598e  jarl 0x00075a26,lp
ram:00075992  mov r10,r11
ram:00075994  add r27,r11
ram:00075996  LAB_ram_00075996: mov r28,r12
ram:00075998  cmp 0x1,r12
ram:0007599a  bc 0x000759a4
ram:0007599c  be 0x000759ce
ram:0007599e  cmp 0x2,r12
ram:000759a0  be 0x000759ae
ram:000759a2  br 0x000759ce
ram:000759a4  LAB_ram_000759a4: mov r11,r16
ram:000759a6  mulu 0xa,r16,r0
ram:000759aa  mov r16,r11
ram:000759ac  br 0x000759ce
ram:000759ae  LAB_ram_000759ae: ld.w 0xa8[r29],r15
ram:000759b2  add r11,r15
ram:000759b4  mov 0xa,r14
ram:000759b6  divu r14,r15,r0
ram:000759ba  ld.w 0xa8[r29],r13
ram:000759be  add r11,r13
ram:000759c0  mov r13,r11
ram:000759c2  mov 0xa,r10
ram:000759c4  divu r10,r11,r12
ram:000759c8  st.w r12,0xa8[r29]
ram:000759cc  mov r15,r11
ram:000759ce  LAB_ram_000759ce: mov r11,r10
ram:000759d0  ld.w 0xc[sp],lp
ram:000759d4  ld.w 0x0[sp],r29
ram:000759d8  ld.w 0x4[sp],r28
ram:000759dc  ld.w 0x8[sp],r27
ram:000759e0  addi 0x10,sp,sp
ram:000759e4  jmp [lp]
*/
