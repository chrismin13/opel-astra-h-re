// wm_paint_transparent_children @ ram:000b41fc  (182 bytes)

/* Recursive */

void wm_paint_transparent_children(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((*(ushort *)(param_1 + 0x1c) & 2) != 0) {
    sVar1 = *(short *)(param_1 + 0x18);
    while (iVar8 = (int)sVar1, iVar8 != 0) {
      iVar6 = GUI_ALLOC_h2p(iVar8);
      if (((*(ushort *)(iVar6 + 0x1c) & 3) == 3) &&
         (iVar7 = GUI_RectsIntersect(iVar6,param_1 + 8), iVar7 != 0)) {
        uVar2 = *(undefined2 *)(param_1 + 8);
        uVar3 = *(undefined2 *)(param_1 + 10);
        uVar4 = *(undefined2 *)(param_1 + 0xc);
        uVar5 = *(undefined2 *)(param_1 + 0xe);
        iVar8 = wm_paint_transparent(iVar8,iVar6);
        if (iVar8 != 0) {
          wm_paint_transparent_children(iVar6);
        }
        *(undefined2 *)(param_1 + 8) = uVar2;
        *(undefined2 *)(param_1 + 10) = uVar3;
        *(undefined2 *)(param_1 + 0xc) = uVar4;
        *(undefined2 *)(param_1 + 0xe) = uVar5;
      }
      sVar1 = *(short *)(iVar6 + 0x1a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b41fc  addi -0x18,sp,sp
ram:000b4200  st.w lp,0x14[sp]
ram:000b4204  st.w r27,0x10[sp]
ram:000b4208  st.w r29,0x8[sp]
ram:000b420c  st.w r28,0xc[sp]
ram:000b4210  mov r6,r28
ram:000b4212  ld.h 0x1c[r28],r17
ram:000b4216  shr 0x2,r17
ram:000b4218  bnc 0x000b429c
ram:000b421a  ld.h 0x18[r28],r27
ram:000b421e  br 0x000b4298
ram:000b4220  LAB_ram_000b4220: mov r27,r6
ram:000b4222  jarl 0x000b54a4,lp
ram:000b4226  mov r10,r29
ram:000b4228  ld.h 0x1c[r29],r12
ram:000b422c  andi 0x3,r12,r10
ram:000b4230  cmp 0x3,r10
ram:000b4232  bne 0x000b4294
ram:000b4234  mov r29,r6
ram:000b4236  movea 0x8,r28,r7
ram:000b423a  jarl 0x000b521a,lp
ram:000b423e  cmp r0,r10
ram:000b4240  be 0x000b4294
ram:000b4242  ld.h 0x8[r28],r14
ram:000b4246  st.h r14,0x0[sp]
ram:000b424a  ld.h 0xa[r28],r13
ram:000b424e  st.h r13,0x2[sp]
ram:000b4252  ld.h 0xc[r28],r12
ram:000b4256  st.h r12,0x4[sp]
ram:000b425a  ld.h 0xe[r28],r11
ram:000b425e  mov r27,r6
ram:000b4260  mov r29,r7
ram:000b4262  st.h r11,0x6[sp]
ram:000b4266  jarl 0x000b414a,lp
ram:000b426a  cmp r0,r10
ram:000b426c  be 0x000b4274
ram:000b426e  mov r29,r6
ram:000b4270  jarl 0x000b41fc,lp
ram:000b4274  LAB_ram_000b4274: ld.h 0x0[sp],r15
ram:000b4278  st.h r15,0x8[r28]
ram:000b427c  ld.h 0x2[sp],r14
ram:000b4280  st.h r14,0xa[r28]
ram:000b4284  ld.h 0x4[sp],r13
ram:000b4288  st.h r13,0xc[r28]
ram:000b428c  ld.h 0x6[sp],r12
ram:000b4290  st.h r12,0xe[r28]
ram:000b4294  LAB_ram_000b4294: ld.h 0x1a[r29],r27
ram:000b4298  LAB_ram_000b4298: cmp r0,r27
ram:000b429a  bne 0x000b4220
ram:000b429c  LAB_ram_000b429c: ld.w 0x10[sp],r27
ram:000b42a0  ld.w 0xc[sp],r28
ram:000b42a4  ld.w 0x8[sp],r29
ram:000b42a8  ld.w 0x14[sp],lp
ram:000b42ac  addi 0x18,sp,sp
ram:000b42b0  jmp [lp]
*/
