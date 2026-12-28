// FUN_ram_000be812 @ ram:000be812  (208 bytes)

void FUN_ram_000be812(uint *param_1)

{
  int unaff_gp;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  if (((*(uint *)(unaff_gp + 0x3d514) <= param_1) && (param_1 < *(uint *)(unaff_gp + 0x3d518))) &&
     (((uint)param_1 & 7) == 0)) {
    puVar1 = *(uint **)(unaff_gp + 0x3d500);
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
    *(uint **)(unaff_gp + 0x3d500) = puVar4;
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
ram:000be812  add -0x8,sp
ram:000be814  st.w lp,0x4[sp]
ram:000be818  st.w r28,0x0[sp]
ram:000be81c  movhi 0x4,gp,r7
ram:000be820  movea -0x2b08,r7,r7
ram:000be824  ld.w 0x1c[r7],r12
ram:000be828  mov r6,lp
ram:000be82a  mov sp,r28
ram:000be82c  cmp r12,lp
ram:000be82e  bc 0x000be8d6
ram:000be830  ld.w 0x20[r7],r11
ram:000be834  cmp r11,lp
ram:000be836  bnc 0x000be8d6
ram:000be838  andi 0x7,lp,r10
ram:000be83c  bne 0x000be8d6
ram:000be83e  ld.w 0x8[r7],r6
ram:000be842  ld.w -0x4[lp],r11
ram:000be846  cmp r6,lp
ram:000be848  bnc 0x000be85c
ram:000be84a  mov r6,r10
ram:000be84c  LAB_ram_000be84c: mov r10,r6
ram:000be84e  ld.w 0x4[r6],r10
ram:000be852  cmp r10,lp
ram:000be854  bnc 0x000be86a
ram:000be856  cmp r6,r10
ram:000be858  bc 0x000be84c
ram:000be85a  br 0x000be86a
ram:000be85c  LAB_ram_000be85c: mov r6,r10
ram:000be85e  ld.w 0x0[r10],r6
ram:000be862  cmp r6,r10
ram:000be864  bnc 0x000be86a
ram:000be866  cmp lp,r6
ram:000be868  bnh 0x000be85c
ram:000be86a  LAB_ram_000be86a: st.w r10,0x8[r7]
ram:000be86e  ld.w -0x4[r10],r7
ram:000be872  cmp lp,r10
ram:000be874  bh 0x000be87e
ram:000be876  mov r7,r9
ram:000be878  add r10,r9
ram:000be87a  cmp r9,lp
ram:000be87c  bc 0x000be8d6
ram:000be87e  LAB_ram_000be87e: mov 0x0,r9
ram:000be880  mov 0x0,r12
ram:000be882  mov r7,r8
ram:000be884  add r10,r8
ram:000be886  cmp lp,r8
ram:000be888  bne 0x000be894
ram:000be88a  mov r10,lp
ram:000be88c  ld.w 0x4[lp],r10
ram:000be890  add r7,r11
ram:000be892  mov 0x1,r9
ram:000be894  LAB_ram_000be894: mov r11,r7
ram:000be896  add lp,r7
ram:000be898  cmp r6,r7
ram:000be89a  bne 0x000be8ba
ram:000be89c  ld.w 0x0[r6],r7
ram:000be8a0  ld.w -0x4[r6],r6
ram:000be8a4  st.w lp,0x0[r10]
ram:000be8a8  st.w r10,0x4[lp]
ram:000be8ac  mov 0x1,r12
ram:000be8ae  add r6,r11
ram:000be8b0  mov r7,r6
ram:000be8b2  st.w r6,0x0[lp]
ram:000be8b6  st.w lp,0x4[r6]
ram:000be8ba  LAB_ram_000be8ba: st.w r11,-0x4[lp]
ram:000be8be  cmp r0,r9
ram:000be8c0  bne 0x000be8d6
ram:000be8c2  cmp r0,r12
ram:000be8c4  bne 0x000be8d6
ram:000be8c6  st.w lp,0x0[r10]
ram:000be8ca  st.w r10,0x4[lp]
ram:000be8ce  st.w r6,0x0[lp]
ram:000be8d2  st.w lp,0x4[r6]
ram:000be8d6  LAB_ram_000be8d6: ld.w 0x4[sp],lp
ram:000be8da  ld.w 0x0[sp],r28
ram:000be8de  add 0x8,sp
ram:000be8e0  jmp [lp]
*/
