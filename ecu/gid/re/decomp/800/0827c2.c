// FUN_ram_000827c2 @ ram:000827c2  (138 bytes)

void FUN_ram_000827c2(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x540) != '\0') {
    iVar1 = FUN_ram_0007bd7e(param_1 + 0x4fc);
    *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + iVar1;
    FUN_ram_0002ed1a(0xf,8);
    log_printf("CRange::SetColdStartDistanceState Increased distance = %d",
               *(undefined4 *)(param_1 + 0x4c8));
    if (*(uint *)(param_1 + 0x53c) <= *(uint *)(param_1 + 0x4c8)) {
      *(undefined1 *)(param_1 + 0x540) = 0;
      FUN_ram_0002ed1a(0xf,8);
      log_printf("CRange:: Cold Start Distance deactivated!");
    }
  }
  return;
}


/* ---- disassembly ----
ram:000827c2  add -0x8,sp
ram:000827c4  st.w lp,0x4[sp]
ram:000827c8  st.w r29,0x0[sp]
ram:000827cc  mov r6,r29
ram:000827ce  ld.bu 0x540[r29],r17
ram:000827d2  cmp r0,r17
ram:000827d4  be 0x00082840
ram:000827d6  movea 0x4cc,r29,r15
ram:000827da  addi 0x30,r15,r16
ram:000827de  mov r16,r6
ram:000827e0  jarl 0x0007bd7e,lp
ram:000827e4  mov r10,r12
ram:000827e6  movea 0x4c0,r29,r10
ram:000827ea  addi 0x8,r10,r11
ram:000827ee  ld.w 0x0[r11],r10
ram:000827f2  add r12,r10
ram:000827f4  st.w r10,0x0[r11]
ram:000827f8  mov 0xf,r6
ram:000827fa  mov 0x8,r7
ram:000827fc  jarl 0x0002ed1a,lp
ram:00082800  movea 0x4c0,r29,r13
ram:00082804  addi 0x8,r13,r14
ram:00082808  ld.w 0x0[r14],r7
ram:0008280c  mov 0xd68b4,r6
ram:00082812  jarl 0x0002ed62,lp
ram:00082816  movea 0x4c0,r29,r11
ram:0008281a  addi 0x8,r11,r12
ram:0008281e  ld.w 0x53c[r29],r10
ram:00082822  ld.w 0x0[r12],r17
ram:00082826  cmp r10,r17
ram:00082828  bc 0x00082840
ram:0008282a  st.b r0,0x540[r29]
ram:0008282e  mov 0xf,r6
ram:00082830  mov 0x8,r7
ram:00082832  jarl 0x0002ed1a,lp
ram:00082836  mov 0xd68f0,r6
ram:0008283c  jarl 0x0002ed62,lp
ram:00082840  LAB_ram_00082840: ld.w 0x4[sp],lp
ram:00082844  ld.w 0x0[sp],r29
ram:00082848  add 0x8,sp
ram:0008284a  jmp [lp]
*/
