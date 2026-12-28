// FUN_ram_000ba632 @ ram:000ba632  (178 bytes)

void FUN_ram_000ba632(short param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  short sStack_14;
  int iStack_10;
  
  if ((*(int *)(param_2 + 0x10) != 0) && ((*(ushort *)(param_2 + 0x1c) & 2) != 0)) {
    DAT_ram_01046c8e = DAT_ram_01046c8e + '\x01';
    if ((*(ushort *)(param_2 + 0x1c) & 0x1000) == 0) {
      iVar1 = FUN_ram_000ba4ca(param_2 + 8);
      while (iVar1 != 0) {
        local_18 = 0xf;
        iStack_10 = param_2 + 8;
        sStack_14 = param_1;
        FUN_ram_000b9ed2();
        FUN_ram_000b9ab6((int)param_1,&local_18);
        iVar1 = FUN_ram_000ba470();
      }
    }
    else {
      local_18 = 0xf;
      iStack_10 = param_2 + 8;
      sStack_14 = param_1;
      FUN_ram_000b9ed2();
      FUN_ram_000b9ab6((int)param_1,&local_18);
    }
    DAT_ram_01046c8e = DAT_ram_01046c8e + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000ba632  addi -0x18,sp,sp
ram:000ba636  st.w lp,0x14[sp]
ram:000ba63a  st.w r28,0x10[sp]
ram:000ba63e  mov r6,r28
ram:000ba640  st.w r29,0xc[sp]
ram:000ba644  mov r7,r29
ram:000ba646  ld.h 0x1c[r29],r10
ram:000ba64a  ld.w 0x10[r29],r17
ram:000ba64e  shl 0x10,r28
ram:000ba650  sar 0x10,r28
ram:000ba652  andi 0xffff,r10,r10
ram:000ba656  cmp r0,r17
ram:000ba658  be 0x000ba6d2
ram:000ba65a  andi 0x2,r10,r16
ram:000ba65e  be 0x000ba6d2
ram:000ba660  movhi 0x104,r0,r11
ram:000ba664  ld.b 0x6c8e[r11],r15
ram:000ba668  add 0x1,r15
ram:000ba66a  st.b r15,0x6c8e[r11]
ram:000ba66e  shr 0xd,r10
ram:000ba670  bnc 0x000ba692
ram:000ba672  st.h r28,0x4[sp]
ram:000ba676  mov 0xf,r13
ram:000ba678  st.w r13,0x0[sp]
ram:000ba67c  movea 0x8,r29,r12
ram:000ba680  st.w r12,0x8[sp]
ram:000ba684  jarl 0x000b9ed2,lp
ram:000ba688  mov r28,r6
ram:000ba68a  mov sp,r7
ram:000ba68c  jarl 0x000b9ab6,lp
ram:000ba690  br 0x000ba6c4
ram:000ba692  LAB_ram_000ba692: movea 0x8,r29,r6
ram:000ba696  jarl 0x000ba4ca,lp
ram:000ba69a  cmp r0,r10
ram:000ba69c  be 0x000ba6c4
ram:000ba69e  LAB_ram_000ba69e: st.h r28,0x4[sp]
ram:000ba6a2  mov 0xf,r10
ram:000ba6a4  st.w r10,0x0[sp]
ram:000ba6a8  movea 0x8,r29,r17
ram:000ba6ac  st.w r17,0x8[sp]
ram:000ba6b0  jarl 0x000b9ed2,lp
ram:000ba6b4  mov r28,r6
ram:000ba6b6  mov sp,r7
ram:000ba6b8  jarl 0x000b9ab6,lp
ram:000ba6bc  jarl 0x000ba470,lp
ram:000ba6c0  cmp r0,r10
ram:000ba6c2  bne 0x000ba69e
ram:000ba6c4  LAB_ram_000ba6c4: movhi 0x104,r0,r10
ram:000ba6c8  ld.b 0x6c8e[r10],r15
ram:000ba6cc  add -0x1,r15
ram:000ba6ce  st.b r15,0x6c8e[r10]
ram:000ba6d2  LAB_ram_000ba6d2: ld.w 0x10[sp],r28
ram:000ba6d6  ld.w 0xc[sp],r29
ram:000ba6da  ld.w 0x14[sp],lp
ram:000ba6de  addi 0x18,sp,sp
ram:000ba6e2  jmp [lp]
*/
