// FUN_ram_000ba90e @ ram:000ba90e  (160 bytes)

void FUN_ram_000ba90e(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  
  iVar5 = FUN_ram_000bb8f4((int)DAT_ram_01045e08);
  uVar1 = *(undefined2 *)(iVar5 + 8);
  uVar2 = *(undefined2 *)(iVar5 + 10);
  uVar3 = *(undefined2 *)(iVar5 + 0xc);
  uVar4 = *(undefined2 *)(iVar5 + 0xe);
  *(undefined2 *)(iVar5 + 8) = DAT_ram_01045dd0;
  *(undefined2 *)(iVar5 + 10) = DAT_ram_01045dd2;
  *(undefined2 *)(iVar5 + 0xc) = DAT_ram_01045dd4;
  *(undefined2 *)(iVar5 + 0xe) = DAT_ram_01045dd6;
  FUN_ram_000ba8ba(param_1);
  *(undefined2 *)(iVar5 + 8) = uVar1;
  *(undefined2 *)(iVar5 + 10) = uVar2;
  *(undefined2 *)(iVar5 + 0xc) = uVar3;
  *(undefined2 *)(iVar5 + 0xe) = uVar4;
  return;
}


/* ---- disassembly ----
ram:000ba90e  addi -0x14,sp,sp
ram:000ba912  st.w lp,0x10[sp]
ram:000ba916  st.w r29,0x8[sp]
ram:000ba91a  st.w r28,0xc[sp]
ram:000ba91e  mov r6,r28
ram:000ba920  movhi 0x104,r0,r6
ram:000ba924  ld.h 0x5e08[r6],r6
ram:000ba928  jarl 0x000bb8f4,lp
ram:000ba92c  mov r10,r29
ram:000ba92e  ld.h 0x8[r29],r14
ram:000ba932  st.h r14,0x0[sp]
ram:000ba936  ld.h 0xa[r29],r13
ram:000ba93a  st.h r13,0x2[sp]
ram:000ba93e  ld.h 0xc[r29],r12
ram:000ba942  st.h r12,0x4[sp]
ram:000ba946  ld.h 0xe[r29],r11
ram:000ba94a  movhi 0x104,r0,r10
ram:000ba94e  st.h r11,0x6[sp]
ram:000ba952  ld.h 0x5dd0[r10],r16
ram:000ba956  movea 0x5dd0,r10,r10
ram:000ba95a  st.h r16,0x8[r29]
ram:000ba95e  ld.h 0x2[r10],r15
ram:000ba962  st.h r15,0xa[r29]
ram:000ba966  ld.h 0x4[r10],r14
ram:000ba96a  st.h r14,0xc[r29]
ram:000ba96e  ld.h 0x6[r10],r13
ram:000ba972  mov r28,r6
ram:000ba974  st.h r13,0xe[r29]
ram:000ba978  jarl 0x000ba8ba,lp
ram:000ba97c  ld.h 0x0[sp],r10
ram:000ba980  st.h r10,0x8[r29]
ram:000ba984  ld.h 0x2[sp],r17
ram:000ba988  st.h r17,0xa[r29]
ram:000ba98c  ld.h 0x4[sp],r16
ram:000ba990  st.h r16,0xc[r29]
ram:000ba994  ld.h 0x6[sp],r15
ram:000ba998  st.h r15,0xe[r29]
ram:000ba99c  ld.w 0xc[sp],r28
ram:000ba9a0  ld.w 0x8[sp],r29
ram:000ba9a4  ld.w 0x10[sp],lp
ram:000ba9a8  addi 0x14,sp,sp
ram:000ba9ac  jmp [lp]
*/
