// FUN_ram_000b708a @ ram:000b708a  (122 bytes)

void FUN_ram_000b708a(int param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < DAT_ram_010422c4; iVar4 = iVar4 + 1) {
    sVar1 = (&DAT_ram_010422c8)[iVar4];
    if (bVar2) {
      FUN_ram_000b878e(iVar3 + param_1,param_2,sVar1 + param_1);
    }
    bVar2 = (bool)(bVar2 ^ 1);
    iVar3 = (int)sVar1;
  }
  return;
}


/* ---- disassembly ----
ram:000b708a  addi -0x18,sp,sp
ram:000b708e  st.w lp,0x14[sp]
ram:000b7092  st.w r25,0x10[sp]
ram:000b7096  st.w r26,0xc[sp]
ram:000b709a  st.w r27,0x8[sp]
ram:000b709e  st.w r28,0x4[sp]
ram:000b70a2  st.w r29,0x0[sp]
ram:000b70a6  mov r6,r26
ram:000b70a8  mov r7,r25
ram:000b70aa  mov 0x0,r6
ram:000b70ac  mov 0x0,r29
ram:000b70ae  mov 0x0,r28
ram:000b70b0  br 0x000b70da
ram:000b70b2  LAB_ram_000b70b2: mov r28,r17
ram:000b70b4  shl 0x1,r17
ram:000b70b6  movhi 0x104,r17,r17
ram:000b70ba  ld.h 0x22c8[r17],r27
ram:000b70be  cmp r0,r29
ram:000b70c0  be 0x000b70ce
ram:000b70c2  add r26,r6
ram:000b70c4  mov r25,r7
ram:000b70c6  mov r27,r8
ram:000b70c8  add r26,r8
ram:000b70ca  jarl 0x000b878e,lp
ram:000b70ce  LAB_ram_000b70ce: xori 0x1,r29,r29
ram:000b70d2  shl 0x18,r29
ram:000b70d4  sar 0x18,r29
ram:000b70d6  mov r27,r6
ram:000b70d8  add 0x1,r28
ram:000b70da  LAB_ram_000b70da: movhi 0x104,r0,r10
ram:000b70de  ld.w 0x22c4[r10],r10
ram:000b70e2  cmp r10,r28
ram:000b70e4  blt 0x000b70b2
ram:000b70e6  ld.w 0x10[sp],r25
ram:000b70ea  ld.w 0xc[sp],r26
ram:000b70ee  ld.w 0x8[sp],r27
ram:000b70f2  ld.w 0x4[sp],r28
ram:000b70f6  ld.w 0x0[sp],r29
ram:000b70fa  ld.w 0x14[sp],lp
ram:000b70fe  addi 0x18,sp,sp
ram:000b7102  jmp [lp]
*/
