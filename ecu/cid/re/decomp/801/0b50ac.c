// wm_paint_transparent_children @ ram:000b50ac  (182 bytes)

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
ram:000b50ac  addi -0x18,sp,sp
ram:000b50b0  st.w lp,0x14[sp]
ram:000b50b4  st.w r27,0x10[sp]
ram:000b50b8  st.w r29,0x8[sp]
ram:000b50bc  st.w r28,0xc[sp]
ram:000b50c0  mov r6,r28
ram:000b50c2  ld.h 0x1c[r28],r17
ram:000b50c6  shr 0x2,r17
ram:000b50c8  bnc 0x000b514c
ram:000b50ca  ld.h 0x18[r28],r27
ram:000b50ce  br 0x000b5148
ram:000b50d0  LAB_ram_000b50d0: mov r27,r6
ram:000b50d2  jarl 0x000b6354,lp
ram:000b50d6  mov r10,r29
ram:000b50d8  ld.h 0x1c[r29],r12
ram:000b50dc  andi 0x3,r12,r10
ram:000b50e0  cmp 0x3,r10
ram:000b50e2  bne 0x000b5144
ram:000b50e4  mov r29,r6
ram:000b50e6  movea 0x8,r28,r7
ram:000b50ea  jarl 0x000b60ca,lp
ram:000b50ee  cmp r0,r10
ram:000b50f0  be 0x000b5144
ram:000b50f2  ld.h 0x8[r28],r14
ram:000b50f6  st.h r14,0x0[sp]
ram:000b50fa  ld.h 0xa[r28],r13
ram:000b50fe  st.h r13,0x2[sp]
ram:000b5102  ld.h 0xc[r28],r12
ram:000b5106  st.h r12,0x4[sp]
ram:000b510a  ld.h 0xe[r28],r11
ram:000b510e  mov r27,r6
ram:000b5110  mov r29,r7
ram:000b5112  st.h r11,0x6[sp]
ram:000b5116  jarl 0x000b4ffa,lp
ram:000b511a  cmp r0,r10
ram:000b511c  be 0x000b5124
ram:000b511e  mov r29,r6
ram:000b5120  jarl 0x000b50ac,lp
ram:000b5124  LAB_ram_000b5124: ld.h 0x0[sp],r15
ram:000b5128  st.h r15,0x8[r28]
ram:000b512c  ld.h 0x2[sp],r14
ram:000b5130  st.h r14,0xa[r28]
ram:000b5134  ld.h 0x4[sp],r13
ram:000b5138  st.h r13,0xc[r28]
ram:000b513c  ld.h 0x6[sp],r12
ram:000b5140  st.h r12,0xe[r28]
ram:000b5144  LAB_ram_000b5144: ld.h 0x1a[r29],r27
ram:000b5148  LAB_ram_000b5148: cmp r0,r27
ram:000b514a  bne 0x000b50d0
ram:000b514c  LAB_ram_000b514c: ld.w 0x10[sp],r27
ram:000b5150  ld.w 0xc[sp],r28
ram:000b5154  ld.w 0x8[sp],r29
ram:000b5158  ld.w 0x14[sp],lp
ram:000b515c  addi 0x18,sp,sp
ram:000b5160  jmp [lp]
*/
