// FUN_ram_000ba9ae @ ram:000ba9ae  (228 bytes)

undefined4 FUN_ram_000ba9ae(short param_1,int param_2)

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
       (iVar2 = FUN_ram_000b9874(param_2 + 8,(int)param_1), iVar2 != 0)) {
      asStack_18[0] = param_1;
      iStack_14 = param_2;
      FUN_ram_000b97e8((int)param_1);
      if ((*(ushort *)(param_2 + 0x1c) & 4) == 0) {
        FUN_ram_000ba8ba(asStack_18);
        uVar3 = 1;
      }
      else {
        uStack_20 = *(undefined2 *)(param_2 + 8);
        uStack_1e = *(undefined2 *)(param_2 + 10);
        uStack_1c = *(undefined2 *)(param_2 + 0xc);
        uStack_1a = *(undefined2 *)(param_2 + 0xe);
        FUN_ram_000bc594(&uStack_20,FUN_ram_000ba90e,asStack_18,0,
                         *(short *)(param_2 + 0x16) != 0 && (*(ushort *)(param_2 + 0x1c) & 1) == 0);
      }
    }
    uVar1 = *(ushort *)(param_2 + 0x1c);
    *(ushort *)(param_2 + 0x1c) = uVar1 & 0xffdf;
    if ((uVar1 & 0x2000) != 0) {
      *(byte *)(param_2 + 0x1c) = *(byte *)(param_2 + 0x1c) | 4;
    }
    DAT_ram_01046256 = DAT_ram_01046256 + -1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000ba9ae  addi -0x24,sp,sp
ram:000ba9b2  st.w lp,0x20[sp]
ram:000ba9b6  st.w r27,0x1c[sp]
ram:000ba9ba  mov 0x0,r27
ram:000ba9bc  st.w r28,0x18[sp]
ram:000ba9c0  st.w r29,0x14[sp]
ram:000ba9c4  mov r7,r29
ram:000ba9c6  ld.h 0x1c[r29],r17
ram:000ba9ca  mov r6,r28
ram:000ba9cc  shl 0x10,r28
ram:000ba9ce  sar 0x10,r28
ram:000ba9d0  shr 0x6,r17
ram:000ba9d2  bnc 0x000baa7a
ram:000ba9d4  ld.w 0x10[r29],r13
ram:000ba9d8  cmp r0,r13
ram:000ba9da  be 0x000baa58
ram:000ba9dc  movea 0x8,r29,r6
ram:000ba9e0  mov r28,r7
ram:000ba9e2  jarl 0x000b9874,lp
ram:000ba9e6  cmp r0,r10
ram:000ba9e8  be 0x000baa58
ram:000ba9ea  st.h r28,0xc[sp]
ram:000ba9ee  st.w r29,0x10[sp]
ram:000ba9f2  mov r28,r6
ram:000ba9f4  jarl 0x000b97e8,lp
ram:000ba9f8  ld.h 0x1c[r29],r9
ram:000ba9fc  andi 0x4,r9,r16
ram:000baa00  be 0x000baa4e
ram:000baa02  ld.h 0x8[r29],r12
ram:000baa06  st.h r12,0x4[sp]
ram:000baa0a  ld.h 0xa[r29],r11
ram:000baa0e  st.h r11,0x6[sp]
ram:000baa12  ld.h 0xc[r29],r10
ram:000baa16  st.h r10,0x8[sp]
ram:000baa1a  ld.h 0xe[r29],r17
ram:000baa1e  shr 0x1,r9
ram:000baa20  st.h r17,0xa[sp]
ram:000baa24  ld.h 0x16[r29],r11
ram:000baa28  setfnc r10
ram:000baa2c  cmp r0,r11
ram:000baa2e  bne 0x000baa32
ram:000baa30  mov r11,r10
ram:000baa32  LAB_ram_000baa32: movhi 0xc,r0,r7
ram:000baa36  movea -0x56f2,r7,r7
ram:000baa3a  movea 0xc,sp,r8
ram:000baa3e  st.w r10,0x0[sp]
ram:000baa42  movea 0x4,sp,r6
ram:000baa46  mov 0x0,r9
ram:000baa48  jarl 0x000bc594,lp
ram:000baa4c  br 0x000baa58
ram:000baa4e  LAB_ram_000baa4e: movea 0xc,sp,r6
ram:000baa52  jarl 0x000ba8ba,lp
ram:000baa56  mov 0x1,r27
ram:000baa58  LAB_ram_000baa58: ld.h 0x1c[r29],r12
ram:000baa5c  andi 0xffdf,r12,r12
ram:000baa60  st.h r12,0x1c[r29]
ram:000baa64  shr 0xe,r12
ram:000baa66  bnc 0x000baa6c
ram:000baa68  set1 0x2,0x1c[r29]
ram:000baa6c  LAB_ram_000baa6c: movhi 0x104,r0,r10
ram:000baa70  ld.h 0x6256[r10],r14
ram:000baa74  add -0x1,r14
ram:000baa76  st.h r14,0x6256[r10]
ram:000baa7a  LAB_ram_000baa7a: mov r27,r10
ram:000baa7c  ld.w 0x1c[sp],r27
ram:000baa80  ld.w 0x18[sp],r28
ram:000baa84  ld.w 0x20[sp],lp
ram:000baa88  ld.w 0x14[sp],r29
ram:000baa8c  addi 0x24,sp,sp
ram:000baa90  jmp [lp]
*/
