// FUN_ram_000be918 @ ram:000be918  (256 bytes)

int FUN_ram_000be918(uint param_1,int param_2)

{
  int unaff_gp;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(unaff_gp + 0x3d51c) == 0) {
    *(undefined4 *)(unaff_gp + 0x3d51c) = 0x800;
  }
  uVar4 = ~(*(int *)(unaff_gp + 0x3d51c) - 1U) & *(int *)(unaff_gp + 0x3d51c) + param_1 + 7;
  if ((-1 < (int)uVar4) && (param_1 <= uVar4)) {
    uVar2 = FUN_ram_000c0b66(uVar4);
    if (uVar2 != 0xffffffff) {
LAB_ram_000be994:
      iVar1 = 0;
      if ((uVar2 & 7) != 0) {
        iVar1 = 8 - (uVar2 & 7);
      }
      if (*(uint *)(unaff_gp + 0x3d518) == uVar2) {
        *(uint *)(unaff_gp + 0x3d518) = uVar4 + uVar2;
        iVar3 = iVar1 + uVar2;
      }
      else {
        if ((*(uint *)(unaff_gp + 0x3d514) == 0) || (uVar2 < *(uint *)(unaff_gp + 0x3d514))) {
          *(uint *)(unaff_gp + 0x3d514) = uVar2;
        }
        if ((*(uint *)(unaff_gp + 0x3d518) == 0) || (*(uint *)(unaff_gp + 0x3d518) < uVar4 + uVar2))
        {
          *(uint *)(unaff_gp + 0x3d518) = uVar4 + uVar2;
        }
        iVar3 = iVar1 + uVar2 + 8;
        uVar4 = uVar4 - (iVar1 + 8);
      }
      *(uint *)(iVar3 + -4) = uVar4 + 7 & 0xfffffff8;
      FUN_ram_000be812(iVar3);
      return iVar3;
    }
    if (param_2 != 0) {
      uVar4 = param_1 + 8 & 0xfffffff8;
      uVar2 = FUN_ram_000c0b66(uVar4);
      if (uVar2 != 0xffffffff) goto LAB_ram_000be994;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:000be918  addi -0x18,sp,sp
ram:000be91c  st.w lp,0x14[sp]
ram:000be920  st.w r28,0x10[sp]
ram:000be924  st.w r25,0xc[sp]
ram:000be928  st.w r26,0x8[sp]
ram:000be92c  st.w r29,0x0[sp]
ram:000be930  st.w r27,0x4[sp]
ram:000be934  movhi 0x4,gp,r27
ram:000be938  movea -0x2b08,r27,r27
ram:000be93c  ld.w 0x24[r27],r12
ram:000be940  mov r6,r29
ram:000be942  mov r7,r25
ram:000be944  addi 0x10,sp,r28
ram:000be948  cmp r0,r12
ram:000be94a  bne 0x000be954
ram:000be94c  movea 0x800,r0,r6
ram:000be950  st.w r6,0x24[r27]
ram:000be954  LAB_ram_000be954: ld.w 0x24[r27],r6
ram:000be958  mov r29,r26
ram:000be95a  mov r6,r11
ram:000be95c  add r29,r11
ram:000be95e  add 0x7,r11
ram:000be960  add -0x1,r6
ram:000be962  not r6,r29
ram:000be964  and r11,r29
ram:000be966  bn 0x000be990
ram:000be968  cmp r26,r29
ram:000be96a  bc 0x000be990
ram:000be96c  mov r29,r6
ram:000be96e  jarl 0x000c0b66,lp
ram:000be972  mov r10,r7
ram:000be974  cmp -0x1,r7
ram:000be976  bne 0x000be994
ram:000be978  cmp r0,r25
ram:000be97a  be 0x000be990
ram:000be97c  addi 0x8,r26,r29
ram:000be980  mov -0x8,r12
ram:000be982  and r12,r29
ram:000be984  mov r29,r6
ram:000be986  jarl 0x000c0b66,lp
ram:000be98a  mov r10,r7
ram:000be98c  cmp -0x1,r7
ram:000be98e  bne 0x000be994
ram:000be990  LAB_ram_000be990: mov 0x0,r10
ram:000be992  br 0x000be9fa
ram:000be994  LAB_ram_000be994: andi 0x7,r7,r9
ram:000be998  be 0x000be99e
ram:000be99a  mov 0x8,r6
ram:000be99c  subr r6,r9
ram:000be99e  LAB_ram_000be99e: ld.w 0x20[r27],r10
ram:000be9a2  cmp r7,r10
ram:000be9a4  bne 0x000be9b4
ram:000be9a6  mov r29,r6
ram:000be9a8  add r7,r6
ram:000be9aa  st.w r6,0x20[r27]
ram:000be9ae  mov r9,r27
ram:000be9b0  add r7,r27
ram:000be9b2  br 0x000be9e8
ram:000be9b4  LAB_ram_000be9b4: ld.w 0x1c[r27],r6
ram:000be9b8  cmp r0,r6
ram:000be9ba  be 0x000be9c0
ram:000be9bc  cmp r6,r7
ram:000be9be  bnc 0x000be9c4
ram:000be9c0  LAB_ram_000be9c0: st.w r7,0x1c[r27]
ram:000be9c4  LAB_ram_000be9c4: ld.w 0x20[r27],r6
ram:000be9c8  cmp r0,r6
ram:000be9ca  be 0x000be9d4
ram:000be9cc  mov r29,r8
ram:000be9ce  add r7,r8
ram:000be9d0  cmp r8,r6
ram:000be9d2  bnc 0x000be9dc
ram:000be9d4  LAB_ram_000be9d4: mov r29,r6
ram:000be9d6  add r7,r6
ram:000be9d8  st.w r6,0x20[r27]
ram:000be9dc  LAB_ram_000be9dc: mov r9,r6
ram:000be9de  add r7,r6
ram:000be9e0  addi 0x8,r6,r27
ram:000be9e4  add 0x8,r9
ram:000be9e6  sub r9,r29
ram:000be9e8  LAB_ram_000be9e8: add 0x7,r29
ram:000be9ea  mov -0x8,r10
ram:000be9ec  and r10,r29
ram:000be9ee  st.w r29,-0x4[r27]
ram:000be9f2  mov r27,r6
ram:000be9f4  jarl 0x000be812,lp
ram:000be9f8  mov r27,r10
ram:000be9fa  LAB_ram_000be9fa: ld.w 0xc[sp],r25
ram:000be9fe  ld.w 0x8[sp],r26
ram:000bea02  ld.w 0x4[sp],r27
ram:000bea06  ld.w 0x0[sp],r29
ram:000bea0a  ld.w 0x14[sp],lp
ram:000bea0e  ld.w 0x10[sp],r28
ram:000bea12  addi 0x18,sp,sp
ram:000bea16  jmp [lp]
*/
