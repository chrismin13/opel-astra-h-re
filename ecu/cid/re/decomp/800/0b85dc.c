// heap_malloc @ ram:000b85dc  (314 bytes)

/* First fit, 8-byte blocks */

uint * heap_malloc(uint param_1)

{
  int unaff_gp;
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  
  uVar7 = param_1 + 0xb & 0xfffffff8;
  if (uVar7 < param_1) {
    puVar4 = (uint *)0x0;
  }
  else {
    if (uVar7 < 0x10) {
      uVar7 = 0x10;
    }
    puVar8 = *(uint **)(unaff_gp + 0x4bda4);
    if (*(uint **)(unaff_gp + 0x4bda4) == (uint *)0x0) {
      *(undefined4 *)(unaff_gp + 0x4bd9c) = 0;
      iVar1 = unaff_gp + 0x4bdb0;
      *(int *)(unaff_gp + 0x4bda4) = iVar1;
      *(int *)(unaff_gp + 0x4bdb0) = iVar1;
      *(int *)(unaff_gp + 0x4bdb4) = iVar1;
      *(undefined4 *)(unaff_gp + 0x4bdac) = 0;
      puVar8 = *(uint **)(unaff_gp + 0x4bda4);
    }
    while( true ) {
      puVar9 = (uint *)*puVar8;
      uVar5 = puVar9[-1];
      if (uVar7 <= uVar5) break;
      puVar4 = *(uint **)(unaff_gp + 0x4bda4);
      puVar8 = puVar9;
      if (puVar9 == puVar4) {
        iVar1 = heap_grow(uVar7,0);
        if (iVar1 == 0) {
          puVar9 = (uint *)*puVar9;
          do {
            puVar3 = puVar9;
            puVar9 = (uint *)*puVar3;
            if (puVar9 <= puVar3) break;
          } while (puVar9 != (uint *)(unaff_gp + 0x4bdb0U));
          iVar1 = heap_grow(uVar7 - puVar3[-1],1);
          if (iVar1 == 0) {
            return (uint *)0x0;
          }
        }
        *(uint **)(unaff_gp + 0x4bda4) = puVar4;
      }
    }
    uVar6 = *puVar9;
    *(uint **)(unaff_gp + 0x4bda4) = puVar8;
    uVar2 = uVar5 - uVar7;
    puVar4 = puVar9;
    if (uVar2 < 0x10) {
      *puVar8 = uVar6;
      *(uint **)(uVar6 + 4) = puVar8;
    }
    else {
      bVar10 = uVar5 + (int)puVar9 != *(int *)(unaff_gp + 0x4bdbc);
      if (bVar10) {
        puVar4 = (uint *)(uVar2 + (int)puVar9);
      }
      else {
        puVar9 = (uint *)((int)puVar9 + uVar7);
      }
      puVar4[-1] = uVar7;
      puVar9[-1] = uVar2;
      if (!bVar10) {
        *puVar8 = (uint)puVar9;
        puVar9[1] = (uint)puVar8;
        *puVar9 = uVar6;
        *(uint **)(uVar6 + 4) = puVar9;
      }
    }
  }
  return puVar4;
}


/* ---- disassembly ----
ram:000b85dc  addi -0x1c,sp,sp
ram:000b85e0  st.w lp,0x18[sp]
ram:000b85e4  st.w r28,0x14[sp]
ram:000b85e8  addi 0x14,sp,r28
ram:000b85ec  st.w r25,0x10[sp]
ram:000b85f0  st.w r26,0xc[sp]
ram:000b85f4  st.w r27,0x8[sp]
ram:000b85f8  st.w r29,0x4[sp]
ram:000b85fc  addi 0xb,r6,r27
ram:000b8600  mov -0x8,r11
ram:000b8602  and r11,r27
ram:000b8604  cmp r6,r27
ram:000b8606  bnc 0x000b860c
ram:000b8608  mov 0x0,r10
ram:000b860a  br 0x000b86f8
ram:000b860c  LAB_ram_000b860c: addi -0x10,r27,r0
ram:000b8610  bc 0x000b8616
ram:000b8612  movea 0x10,r0,r27
ram:000b8616  LAB_ram_000b8616: movhi 0x5,gp,r26
ram:000b861a  movea -0x4264,r26,r26
ram:000b861e  ld.w 0x8[r26],r29
ram:000b8622  cmp r0,r29
ram:000b8624  bne 0x000b8646
ram:000b8626  cmp r0,r29
ram:000b8628  bne 0x000b8642
ram:000b862a  st.w r29,0x0[r26]
ram:000b862e  addi 0x14,r26,r6
ram:000b8632  st.w r6,0x8[r26]
ram:000b8636  st.w r6,0x14[r26]
ram:000b863a  st.w r6,0x18[r26]
ram:000b863e  st.w r0,0x10[r26]
ram:000b8642  LAB_ram_000b8642: ld.w 0x8[r26],r29
ram:000b8646  LAB_ram_000b8646: mov r29,r7
ram:000b8648  ld.w 0x0[r29],r29
ram:000b864c  ld.w -0x4[r29],r9
ram:000b8650  cmp r27,r9
ram:000b8652  bc 0x000b86aa
ram:000b8654  ld.w 0x0[r29],r10
ram:000b8658  st.w r7,0x8[r26]
ram:000b865c  mov r9,r6
ram:000b865e  sub r27,r6
ram:000b8660  addi -0x10,r6,r0
ram:000b8664  bc 0x000b8672
ram:000b8666  st.w r10,0x0[r7]
ram:000b866a  st.w r7,0x4[r10]
ram:000b866e  mov r29,r9
ram:000b8670  br 0x000b86f6
ram:000b8672  LAB_ram_000b8672: ld.w 0x20[r26],r8
ram:000b8676  add r29,r9
ram:000b8678  cmp r8,r9
ram:000b867a  bne 0x000b8684
ram:000b867c  mov r29,r8
ram:000b867e  add r27,r29
ram:000b8680  mov 0x1,r11
ram:000b8682  br 0x000b868a
ram:000b8684  LAB_ram_000b8684: mov r6,r8
ram:000b8686  add r29,r8
ram:000b8688  mov 0x0,r11
ram:000b868a  LAB_ram_000b868a: mov r8,r9
ram:000b868c  st.w r27,-0x4[r8]
ram:000b8690  st.w r6,-0x4[r29]
ram:000b8694  cmp r0,r11
ram:000b8696  be 0x000b86f6
ram:000b8698  st.w r29,0x0[r7]
ram:000b869c  st.w r7,0x4[r29]
ram:000b86a0  st.w r10,0x0[r29]
ram:000b86a4  st.w r29,0x4[r10]
ram:000b86a8  br 0x000b86f6
ram:000b86aa  LAB_ram_000b86aa: ld.w 0x8[r26],r6
ram:000b86ae  cmp r6,r29
ram:000b86b0  bne 0x000b8646
ram:000b86b2  st.w r6,0x0[sp]
ram:000b86b6  mov r27,r25
ram:000b86b8  mov r25,r6
ram:000b86ba  mov 0x0,r7
ram:000b86bc  jarl 0x000b84dc,lp
ram:000b86c0  cmp r0,r10
ram:000b86c2  bne 0x000b86ec
ram:000b86c4  ld.w 0x0[r29],r7
ram:000b86c8  LAB_ram_000b86c8: mov r7,r8
ram:000b86ca  ld.w 0x0[r8],r7
ram:000b86ce  cmp r7,r8
ram:000b86d0  bnc 0x000b86da
ram:000b86d2  movea 0x14,r26,r6
ram:000b86d6  cmp r6,r7
ram:000b86d8  bne 0x000b86c8
ram:000b86da  LAB_ram_000b86da: ld.w -0x4[r8],r6
ram:000b86de  mov 0x1,r7
ram:000b86e0  subr r25,r6
ram:000b86e2  jarl 0x000b84dc,lp
ram:000b86e6  mov r10,r9
ram:000b86e8  cmp r0,r9
ram:000b86ea  be 0x000b86f6
ram:000b86ec  LAB_ram_000b86ec: ld.w 0x0[sp],r14
ram:000b86f0  st.w r14,0x8[r26]
ram:000b86f4  br 0x000b8646
ram:000b86f6  LAB_ram_000b86f6: mov r9,r10
ram:000b86f8  LAB_ram_000b86f8: ld.w 0x10[sp],r25
ram:000b86fc  ld.w 0xc[sp],r26
ram:000b8700  ld.w 0x8[sp],r27
ram:000b8704  ld.w 0x4[sp],r29
ram:000b8708  ld.w 0x18[sp],lp
ram:000b870c  ld.w 0x14[sp],r28
ram:000b8710  addi 0x1c,sp,sp
ram:000b8714  jmp [lp]
*/
