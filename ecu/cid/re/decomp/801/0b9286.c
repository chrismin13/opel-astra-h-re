// heap_free @ ram:000b9286  (208 bytes)

/* C heap, merges neighbours */

void heap_free(uint *param_1)

{
  int unaff_gp;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  if (((*(uint *)(unaff_gp + 0x4c6e0) <= param_1) && (param_1 < *(uint *)(unaff_gp + 0x4c6e4))) &&
     (((uint)param_1 & 7) == 0)) {
    puVar1 = *(uint **)(unaff_gp + 0x4c6cc);
    uVar5 = param_1[-1];
    if (param_1 < puVar1) {
      do {
        puVar2 = puVar1;
        puVar4 = (uint *)puVar2[1];
        if (puVar4 <= param_1) break;
        puVar1 = puVar4;
      } while (puVar4 < puVar2);
    }
    else {
      do {
        puVar4 = puVar1;
        puVar2 = (uint *)*puVar4;
        if (puVar2 <= puVar4) break;
        puVar1 = puVar2;
      } while (puVar2 <= param_1);
    }
    *(uint **)(unaff_gp + 0x4c6cc) = puVar4;
    uVar3 = puVar4[-1];
    if ((param_1 < puVar4) || (uVar3 + (int)puVar4 <= param_1)) {
      bVar6 = (uint *)(uVar3 + (int)puVar4) == param_1;
      puVar1 = puVar4;
      if (bVar6) {
        puVar1 = (uint *)puVar4[1];
        uVar5 = uVar5 + uVar3;
        param_1 = puVar4;
      }
      bVar7 = (uint *)(uVar5 + (int)param_1) == puVar2;
      puVar4 = puVar2;
      if (bVar7) {
        puVar4 = (uint *)*puVar2;
        uVar3 = puVar2[-1];
        *puVar1 = (uint)param_1;
        param_1[1] = (uint)puVar1;
        uVar5 = uVar5 + uVar3;
        *param_1 = (uint)puVar4;
        puVar4[1] = (uint)param_1;
      }
      param_1[-1] = uVar5;
      if ((!bVar6) && (!bVar7)) {
        *puVar1 = (uint)param_1;
        param_1[1] = (uint)puVar1;
        *param_1 = (uint)puVar4;
        puVar4[1] = (uint)param_1;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b9286  add -0x8,sp
ram:000b9288  st.w lp,0x4[sp]
ram:000b928c  st.w r28,0x0[sp]
ram:000b9290  movhi 0x5,gp,r7
ram:000b9294  movea -0x393c,r7,r7
ram:000b9298  ld.w 0x1c[r7],r12
ram:000b929c  mov r6,lp
ram:000b929e  mov sp,r28
ram:000b92a0  cmp r12,lp
ram:000b92a2  bc 0x000b934a
ram:000b92a4  ld.w 0x20[r7],r11
ram:000b92a8  cmp r11,lp
ram:000b92aa  bnc 0x000b934a
ram:000b92ac  andi 0x7,lp,r10
ram:000b92b0  bne 0x000b934a
ram:000b92b2  ld.w 0x8[r7],r6
ram:000b92b6  ld.w -0x4[lp],r11
ram:000b92ba  cmp r6,lp
ram:000b92bc  bnc 0x000b92d0
ram:000b92be  mov r6,r10
ram:000b92c0  LAB_ram_000b92c0: mov r10,r6
ram:000b92c2  ld.w 0x4[r6],r10
ram:000b92c6  cmp r10,lp
ram:000b92c8  bnc 0x000b92de
ram:000b92ca  cmp r6,r10
ram:000b92cc  bc 0x000b92c0
ram:000b92ce  br 0x000b92de
ram:000b92d0  LAB_ram_000b92d0: mov r6,r10
ram:000b92d2  ld.w 0x0[r10],r6
ram:000b92d6  cmp r6,r10
ram:000b92d8  bnc 0x000b92de
ram:000b92da  cmp lp,r6
ram:000b92dc  bnh 0x000b92d0
ram:000b92de  LAB_ram_000b92de: st.w r10,0x8[r7]
ram:000b92e2  ld.w -0x4[r10],r7
ram:000b92e6  cmp lp,r10
ram:000b92e8  bh 0x000b92f2
ram:000b92ea  mov r7,r9
ram:000b92ec  add r10,r9
ram:000b92ee  cmp r9,lp
ram:000b92f0  bc 0x000b934a
ram:000b92f2  LAB_ram_000b92f2: mov 0x0,r9
ram:000b92f4  mov 0x0,r12
ram:000b92f6  mov r7,r8
ram:000b92f8  add r10,r8
ram:000b92fa  cmp lp,r8
ram:000b92fc  bne 0x000b9308
ram:000b92fe  mov r10,lp
ram:000b9300  ld.w 0x4[lp],r10
ram:000b9304  add r7,r11
ram:000b9306  mov 0x1,r9
ram:000b9308  LAB_ram_000b9308: mov r11,r7
ram:000b930a  add lp,r7
ram:000b930c  cmp r6,r7
ram:000b930e  bne 0x000b932e
ram:000b9310  ld.w 0x0[r6],r7
ram:000b9314  ld.w -0x4[r6],r6
ram:000b9318  st.w lp,0x0[r10]
ram:000b931c  st.w r10,0x4[lp]
ram:000b9320  mov 0x1,r12
ram:000b9322  add r6,r11
ram:000b9324  mov r7,r6
ram:000b9326  st.w r6,0x0[lp]
ram:000b932a  st.w lp,0x4[r6]
ram:000b932e  LAB_ram_000b932e: st.w r11,-0x4[lp]
ram:000b9332  cmp r0,r9
ram:000b9334  bne 0x000b934a
ram:000b9336  cmp r0,r12
ram:000b9338  bne 0x000b934a
ram:000b933a  st.w lp,0x0[r10]
ram:000b933e  st.w r10,0x4[lp]
ram:000b9342  st.w r6,0x0[lp]
ram:000b9346  st.w lp,0x4[r6]
ram:000b934a  LAB_ram_000b934a: ld.w 0x4[sp],lp
ram:000b934e  ld.w 0x0[sp],r28
ram:000b9352  add 0x8,sp
ram:000b9354  jmp [lp]
*/
