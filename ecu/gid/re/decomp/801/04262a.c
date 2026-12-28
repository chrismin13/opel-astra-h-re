// FUN_ram_0004262a @ ram:0004262a  (142 bytes)

undefined4 FUN_ram_0004262a(int param_1)

{
  if ((DAT_ram_01000297 == '\0') && (*(byte *)(*(int *)(param_1 + 8) + 1) < 7)) {
    DAT_ram_01000293 = **(undefined1 **)(param_1 + 8);
    DAT_ram_01000290 = (ushort)*(byte *)(*(int *)(param_1 + 8) + 1);
    FUN_ram_000acbce(&DAT_ram_010089b0,*(int *)(param_1 + 8) + 2,
                     *(undefined1 *)(*(int *)(param_1 + 8) + 1));
    DAT_ram_01000297 = '\x01';
    FUN_ram_0001eb8a(&DAT_ram_01000288,0);
  }
  return 0;
}


/* ---- disassembly ----
ram:0004262a  add -0x4,sp
ram:0004262c  st.w lp,0x0[sp]
ram:00042630  mov r6,r9
ram:00042632  movhi 0x100,r0,r17
ram:00042636  ld.bu 0x297[r17],r17
ram:0004263a  cmp r0,r17
ram:0004263c  be 0x00042642
ram:0004263e  mov 0x0,r11
ram:00042640  br 0x000426ae
ram:00042642  LAB_ram_00042642: ld.w 0x8[r9],r16
ram:00042646  add 0x1,r16
ram:00042648  ld.bu 0x0[r16],r15
ram:0004264c  cmp 0x6,r15
ram:0004264e  bnh 0x00042654
ram:00042650  mov 0x0,r11
ram:00042652  br 0x000426ae
ram:00042654  LAB_ram_00042654: ld.w 0x8[r9],r14
ram:00042658  ld.bu 0x0[r14],r13
ram:0004265c  movhi 0x100,r0,r1
ram:00042660  st.b r13,0x293[r1]
ram:00042664  ld.w 0x8[r9],r12
ram:00042668  add 0x1,r12
ram:0004266a  ld.bu 0x0[r12],r11
ram:0004266e  movhi 0x100,r0,r1
ram:00042672  st.h r11,0x290[r1]
ram:00042676  mov 0x10089b0,r6
ram:0004267c  ld.w 0x8[r9],r17
ram:00042680  addi 0x2,r17,r10
ram:00042684  mov r10,r7
ram:00042686  ld.w 0x8[r9],r16
ram:0004268a  add 0x1,r16
ram:0004268c  ld.bu 0x0[r16],r15
ram:00042690  mov r15,r8
ram:00042692  jarl 0x000acbce,lp
ram:00042696  mov 0x1,r14
ram:00042698  movhi 0x100,r0,r1
ram:0004269c  st.b r14,0x297[r1]
ram:000426a0  mov 0x1000288,r6
ram:000426a6  mov 0x0,r7
ram:000426a8  jarl 0x0001eb8a,lp
ram:000426ac  mov 0x0,r11
ram:000426ae  LAB_ram_000426ae: mov r11,r10
ram:000426b0  ld.w 0x0[sp],lp
ram:000426b4  add 0x4,sp
ram:000426b6  jmp [lp]
*/
