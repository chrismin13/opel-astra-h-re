// FUN_ram_000c0768 @ ram:000c0768  (324 bytes)

undefined8 FUN_ram_000c0768(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_3,param_4);
  if ((param_2 == 0) && (param_4 == 0)) {
    uVar6 = 0;
    uVar3 = param_1 / param_3;
  }
  else {
    uVar3 = 0x80000000;
    if (param_2 == 0) {
      iVar7 = 0x1f;
      do {
        if ((param_1 & uVar3) != 0) break;
        uVar3 = uVar3 >> 1;
        iVar7 = iVar7 + -1;
      } while (uVar3 != 0);
    }
    else {
      iVar7 = 0x3f;
      do {
        if ((param_2 & uVar3) != 0) break;
        uVar3 = uVar3 >> 1;
        iVar7 = iVar7 + -1;
      } while (uVar3 != 0);
    }
    uVar3 = 0x80000000;
    if (param_4 == 0) {
      iVar5 = 0x1f;
      do {
        if ((param_3 & uVar3) != 0) break;
        uVar3 = uVar3 >> 1;
        iVar5 = iVar5 + -1;
      } while (uVar3 != 0);
    }
    else {
      iVar5 = 0x3f;
      do {
        if ((param_4 & uVar3) != 0) break;
        uVar3 = uVar3 >> 1;
        iVar5 = iVar5 + -1;
      } while (uVar3 != 0);
    }
    uVar6 = 0;
    uVar3 = 0;
    if (iVar5 <= iVar7) {
      iVar8 = iVar7 - iVar5;
      if (iVar7 != iVar5) {
        uVar9 = FUN_ram_000c08ac(param_3,param_4,iVar8,iVar5,param_2,(int)param_2 >> 0x1f,param_1,
                                 param_2);
      }
      while( true ) {
        uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
        uVar2 = (uint)uVar9;
        if (iVar8 < 0) break;
        uVar4 = uVar3 >> 0x1f;
        uVar3 = uVar3 << 1;
        uVar6 = uVar6 << 1 | uVar4;
        if ((uVar2 < param_2) || ((param_2 == uVar2 && (uVar1 <= param_1)))) {
          param_2 = param_2 - ((param_1 < uVar1) + uVar2);
          param_1 = param_1 - uVar1;
          uVar3 = uVar3 | 1;
        }
        uVar9 = CONCAT44(uVar1 >> 1 | uVar2 << 0x1f,uVar2 >> 1);
        iVar8 = iVar8 + -1;
      }
    }
  }
  return CONCAT44(uVar3,uVar6);
}


/* ---- disassembly ----
ram:000c0768  addi -0x30,sp,sp
ram:000c076c  st.w lp,0x2c[sp]
ram:000c0770  st.w r25,0x28[sp]
ram:000c0774  st.w r26,0x24[sp]
ram:000c0778  st.w r27,0x20[sp]
ram:000c077c  st.w r28,0x1c[sp]
ram:000c0780  st.w r29,0x18[sp]
ram:000c0784  st.w r6,0x8[sp]
ram:000c0788  st.w r7,0xc[sp]
ram:000c078c  st.w r8,0x10[sp]
ram:000c0790  st.w r9,0x14[sp]
ram:000c0794  mov r7,r27
ram:000c0796  sar 0x1f,r27
ram:000c0798  st.w r7,0x0[sp]
ram:000c079c  st.w r27,0x4[sp]
ram:000c07a0  mov r7,r6
ram:000c07a2  cmp r0,r6
ram:000c07a4  bne 0x000c07ba
ram:000c07a6  cmp r0,r9
ram:000c07a8  bne 0x000c07ba
ram:000c07aa  ld.w 0x8[sp],r10
ram:000c07ae  ld.w 0x10[sp],r12
ram:000c07b2  mov r0,r11
ram:000c07b4  divu r12,r10,r0
ram:000c07b8  br 0x000c088e
ram:000c07ba  LAB_ram_000c07ba: movhi -0x8000,r0,r8
ram:000c07be  cmp r0,r6
ram:000c07c0  be 0x000c07d6
ram:000c07c2  movea 0x3f,r0,r29
ram:000c07c6  LAB_ram_000c07c6: mov r6,r11
ram:000c07c8  and r8,r11
ram:000c07ca  bne 0x000c07ea
ram:000c07cc  shr 0x1,r8
ram:000c07ce  add -0x1,r29
ram:000c07d0  cmp r0,r8
ram:000c07d2  bne 0x000c07c6
ram:000c07d4  br 0x000c07ea
ram:000c07d6  LAB_ram_000c07d6: movea 0x1f,r0,r29
ram:000c07da  LAB_ram_000c07da: ld.w 0x8[sp],r12
ram:000c07de  and r8,r12
ram:000c07e0  bne 0x000c07ea
ram:000c07e2  shr 0x1,r8
ram:000c07e4  add -0x1,r29
ram:000c07e6  cmp r0,r8
ram:000c07e8  bne 0x000c07da
ram:000c07ea  LAB_ram_000c07ea: ld.w 0x14[sp],r6
ram:000c07ee  movhi -0x8000,r0,r8
ram:000c07f2  cmp r0,r6
ram:000c07f4  be 0x000c080a
ram:000c07f6  movea 0x3f,r0,r9
ram:000c07fa  LAB_ram_000c07fa: mov r6,r7
ram:000c07fc  and r8,r7
ram:000c07fe  bne 0x000c081e
ram:000c0800  shr 0x1,r8
ram:000c0802  add -0x1,r9
ram:000c0804  cmp r0,r8
ram:000c0806  bne 0x000c07fa
ram:000c0808  br 0x000c081e
ram:000c080a  LAB_ram_000c080a: movea 0x1f,r0,r9
ram:000c080e  LAB_ram_000c080e: ld.w 0x10[sp],r12
ram:000c0812  and r8,r12
ram:000c0814  bne 0x000c081e
ram:000c0816  shr 0x1,r8
ram:000c0818  add -0x1,r9
ram:000c081a  cmp r0,r8
ram:000c081c  bne 0x000c080e
ram:000c081e  LAB_ram_000c081e: mov 0x0,r27
ram:000c0820  mov 0x0,r28
ram:000c0822  cmp r9,r29
ram:000c0824  blt 0x000c088a
ram:000c0826  ld.w 0x0[sp],r26
ram:000c082a  ld.w 0x8[sp],r25
ram:000c082e  sub r9,r29
ram:000c0830  be 0x000c0846
ram:000c0832  ld.w 0x14[sp],r7
ram:000c0836  ld.w 0x10[sp],r6
ram:000c083a  mov r29,r8
ram:000c083c  jarl 0x000c08ac,lp
ram:000c0840  mov r10,r8
ram:000c0842  mov r11,r9
ram:000c0844  br 0x000c084e
ram:000c0846  LAB_ram_000c0846: ld.w 0x14[sp],r9
ram:000c084a  ld.w 0x10[sp],r8
ram:000c084e  LAB_ram_000c084e: mov r9,r7
ram:000c0850  mov r8,r6
ram:000c0852  br 0x000c0886
ram:000c0854  LAB_ram_000c0854: mov r28,r8
ram:000c0856  shr 0x1f,r8
ram:000c0858  shl 0x1,r28
ram:000c085a  shl 0x1,r27
ram:000c085c  or r8,r27
ram:000c085e  cmp r7,r26
ram:000c0860  bh 0x000c086a
ram:000c0862  cmp r7,r26
ram:000c0864  bne 0x000c087a
ram:000c0866  cmp r6,r25
ram:000c0868  bc 0x000c087a
ram:000c086a  LAB_ram_000c086a: cmp r6,r25
ram:000c086c  setfc r8
ram:000c0870  add r7,r8
ram:000c0872  sub r8,r26
ram:000c0874  sub r6,r25
ram:000c0876  ori 0x1,r28,r28
ram:000c087a  LAB_ram_000c087a: mov r7,r8
ram:000c087c  shl 0x1f,r8
ram:000c087e  shr 0x1,r7
ram:000c0880  shr 0x1,r6
ram:000c0882  or r8,r6
ram:000c0884  add -0x1,r29
ram:000c0886  LAB_ram_000c0886: cmp r0,r29
ram:000c0888  bge 0x000c0854
ram:000c088a  LAB_ram_000c088a: mov r28,r10
ram:000c088c  mov r27,r11
ram:000c088e  LAB_ram_000c088e: ld.w 0x28[sp],r25
ram:000c0892  ld.w 0x24[sp],r26
ram:000c0896  ld.w 0x20[sp],r27
ram:000c089a  ld.w 0x1c[sp],r28
ram:000c089e  ld.w 0x18[sp],r29
ram:000c08a2  ld.w 0x2c[sp],lp
ram:000c08a6  addi 0x30,sp,sp
ram:000c08aa  jmp [lp]
*/
