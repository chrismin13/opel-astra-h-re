// FUN_ram_000ba152 @ ram:000ba152  (118 bytes)

void FUN_ram_000ba152(short param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  iVar1 = (int)param_1;
  puStack_10 = (undefined4 *)param_2[2];
  FUN_ram_000bbcfa();
  uStack_14 = CONCAT22(param_1,(undefined2)uStack_14);
  local_18 = 0xd;
  while (iVar2 = FUN_ram_000bbd30(iVar1), iVar2 != 0) {
    iVar1 = FUN_ram_000ba04a(iVar1);
    if (iVar1 != 0) {
      puStack_10 = param_2;
      FUN_ram_000bbcfa(iVar1,&local_18);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000ba152  addi -0x18,sp,sp
ram:000ba156  st.w lp,0x14[sp]
ram:000ba15a  st.w r29,0xc[sp]
ram:000ba15e  st.w r28,0x10[sp]
ram:000ba162  mov r7,r28
ram:000ba164  ld.w 0x0[r28],r15
ram:000ba168  mov sp,r7
ram:000ba16a  shl 0x10,r6
ram:000ba16c  st.w r15,0x0[r7]
ram:000ba170  ld.w 0x4[r28],r14
ram:000ba174  sar 0x10,r6
ram:000ba176  st.w r14,0x4[r7]
ram:000ba17a  ld.w 0x8[r28],r13
ram:000ba17e  mov r6,r29
ram:000ba180  st.w r13,0x8[r7]
ram:000ba184  jarl 0x000bbcfa,lp
ram:000ba188  st.h r29,0x6[sp]
ram:000ba18c  mov 0xd,r11
ram:000ba18e  st.w r11,0x0[sp]
ram:000ba192  br 0x000ba1ac
ram:000ba194  LAB_ram_000ba194: mov r29,r6
ram:000ba196  jarl 0x000ba04a,lp
ram:000ba19a  mov r10,r29
ram:000ba19c  cmp r0,r29
ram:000ba19e  be 0x000ba1ac
ram:000ba1a0  st.w r28,0x8[sp]
ram:000ba1a4  mov r29,r6
ram:000ba1a6  mov sp,r7
ram:000ba1a8  jarl 0x000bbcfa,lp
ram:000ba1ac  LAB_ram_000ba1ac: mov r29,r6
ram:000ba1ae  jarl 0x000bbd30,lp
ram:000ba1b2  cmp r0,r10
ram:000ba1b4  bne 0x000ba194
ram:000ba1b6  ld.w 0x10[sp],r28
ram:000ba1ba  ld.w 0xc[sp],r29
ram:000ba1be  ld.w 0x14[sp],lp
ram:000ba1c2  addi 0x18,sp,sp
ram:000ba1c6  jmp [lp]
*/
