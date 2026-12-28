// wm_draw_if_invalid @ ram:000b52c4  (228 bytes)

/* Paints a window with invalid area */

undefined4 wm_draw_if_invalid(short param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  short asStack_18 [2];
  int iStack_14;
  
  uVar3 = 0;
  if ((*(ushort *)(param_2 + 0x1c) & 0x20) != 0) {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (iVar2 = wm_clip_to_parents(param_2 + 8,(int)param_1), iVar2 != 0)) {
      asStack_18[0] = param_1;
      iStack_14 = param_2;
      WM_SelectWindow((int)param_1);
      if ((*(ushort *)(param_2 + 0x1c) & 4) == 0) {
        wm_paint_one(asStack_18);
        uVar3 = 1;
      }
      else {
        uStack_20 = *(undefined2 *)(param_2 + 8);
        uStack_1e = *(undefined2 *)(param_2 + 10);
        uStack_1c = *(undefined2 *)(param_2 + 0xc);
        uStack_1a = *(undefined2 *)(param_2 + 0xe);
        GUI_MEMDEV_Draw(&uStack_20,wm_paint_memdev_callback,asStack_18,0,
                        *(short *)(param_2 + 0x16) != 0 && (*(ushort *)(param_2 + 0x1c) & 1) == 0);
      }
    }
    uVar1 = *(ushort *)(param_2 + 0x1c);
    *(ushort *)(param_2 + 0x1c) = uVar1 & 0xffdf;
    if ((uVar1 & 0x2000) != 0) {
      *(byte *)(param_2 + 0x1c) = *(byte *)(param_2 + 0x1c) | 4;
    }
    DAT_ram_010d5466 = DAT_ram_010d5466 + -1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000b52c4  addi -0x24,sp,sp
ram:000b52c8  st.w lp,0x20[sp]
ram:000b52cc  st.w r27,0x1c[sp]
ram:000b52d0  mov 0x0,r27
ram:000b52d2  st.w r28,0x18[sp]
ram:000b52d6  st.w r29,0x14[sp]
ram:000b52da  mov r7,r29
ram:000b52dc  ld.h 0x1c[r29],r17
ram:000b52e0  mov r6,r28
ram:000b52e2  shl 0x10,r28
ram:000b52e4  sar 0x10,r28
ram:000b52e6  shr 0x6,r17
ram:000b52e8  bnc 0x000b5390
ram:000b52ea  ld.w 0x10[r29],r13
ram:000b52ee  cmp r0,r13
ram:000b52f0  be 0x000b536e
ram:000b52f2  movea 0x8,r29,r6
ram:000b52f6  mov r28,r7
ram:000b52f8  jarl 0x000b418a,lp
ram:000b52fc  cmp r0,r10
ram:000b52fe  be 0x000b536e
ram:000b5300  st.h r28,0xc[sp]
ram:000b5304  st.w r29,0x10[sp]
ram:000b5308  mov r28,r6
ram:000b530a  jarl 0x000b40fe,lp
ram:000b530e  ld.h 0x1c[r29],r9
ram:000b5312  andi 0x4,r9,r16
ram:000b5316  be 0x000b5364
ram:000b5318  ld.h 0x8[r29],r12
ram:000b531c  st.h r12,0x4[sp]
ram:000b5320  ld.h 0xa[r29],r11
ram:000b5324  st.h r11,0x6[sp]
ram:000b5328  ld.h 0xc[r29],r10
ram:000b532c  st.h r10,0x8[sp]
ram:000b5330  ld.h 0xe[r29],r17
ram:000b5334  shr 0x1,r9
ram:000b5336  st.h r17,0xa[sp]
ram:000b533a  ld.h 0x16[r29],r11
ram:000b533e  setfnc r10
ram:000b5342  cmp r0,r11
ram:000b5344  bne 0x000b5348
ram:000b5346  mov r11,r10
ram:000b5348  LAB_ram_000b5348: movhi 0xb,r0,r7
ram:000b534c  movea 0x5224,r7,r7
ram:000b5350  movea 0xc,sp,r8
ram:000b5354  st.w r10,0x0[sp]
ram:000b5358  movea 0x4,sp,r6
ram:000b535c  mov 0x0,r9
ram:000b535e  jarl 0x000b7006,lp
ram:000b5362  br 0x000b536e
ram:000b5364  LAB_ram_000b5364: movea 0xc,sp,r6
ram:000b5368  jarl 0x000b51d0,lp
ram:000b536c  mov 0x1,r27
ram:000b536e  LAB_ram_000b536e: ld.h 0x1c[r29],r12
ram:000b5372  andi 0xffdf,r12,r12
ram:000b5376  st.h r12,0x1c[r29]
ram:000b537a  shr 0xe,r12
ram:000b537c  bnc 0x000b5382
ram:000b537e  set1 0x2,0x1c[r29]
ram:000b5382  LAB_ram_000b5382: movhi 0x10d,r0,r10
ram:000b5386  ld.h 0x5466[r10],r14
ram:000b538a  add -0x1,r14
ram:000b538c  st.h r14,0x5466[r10]
ram:000b5390  LAB_ram_000b5390: mov r27,r10
ram:000b5392  ld.w 0x1c[sp],r27
ram:000b5396  ld.w 0x18[sp],r28
ram:000b539a  ld.w 0x20[sp],lp
ram:000b539e  ld.w 0x14[sp],r29
ram:000b53a2  addi 0x24,sp,sp
ram:000b53a6  jmp [lp]
*/
