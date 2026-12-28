// wm_insert_into_parent @ ram:000b3184  (202 bytes)

/* Window as child, keeps the stay-on-top order */

void wm_insert_into_parent(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  
  if (param_2 != 0) {
    iVar2 = GUI_ALLOC_h2p((int)param_1);
    *(undefined2 *)(iVar2 + 0x1a) = 0;
    *(short *)(iVar2 + 0x16) = param_2;
    iVar3 = GUI_ALLOC_h2p((int)param_2);
    sVar1 = *(short *)(iVar3 + 0x18);
    uVar5 = *(ushort *)(iVar2 + 0x1c) & 8;
    if (sVar1 == 0) {
      *(short *)(iVar3 + 0x18) = param_1;
    }
    else {
      iVar4 = GUI_ALLOC_h2p((int)sVar1);
      if ((uVar5 == 0) && ((*(ushort *)(iVar4 + 0x1c) & 8) != 0)) {
        *(short *)(iVar2 + 0x1a) = sVar1;
        *(short *)(iVar3 + 0x18) = param_1;
      }
      else {
        do {
          iVar3 = iVar4;
          sVar1 = *(short *)(iVar3 + 0x1a);
          if (sVar1 == 0) {
            *(short *)(iVar3 + 0x1a) = param_1;
            return;
          }
          iVar4 = GUI_ALLOC_h2p((int)sVar1);
        } while ((uVar5 != 0) || ((*(ushort *)(iVar4 + 0x1c) & 8) == 0));
        *(short *)(iVar3 + 0x1a) = param_1;
        *(short *)(iVar2 + 0x1a) = sVar1;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b3184  addi -0x1c,sp,sp
ram:000b3188  st.w lp,0x18[sp]
ram:000b318c  st.w r24,0x14[sp]
ram:000b3190  st.w r25,0x10[sp]
ram:000b3194  st.w r26,0xc[sp]
ram:000b3198  st.w r27,0x8[sp]
ram:000b319c  st.w r28,0x4[sp]
ram:000b31a0  st.w r29,0x0[sp]
ram:000b31a4  mov r6,r27
ram:000b31a6  shl 0x10,r27
ram:000b31a8  sar 0x10,r27
ram:000b31aa  mov r7,r28
ram:000b31ac  shl 0x10,r28
ram:000b31ae  sar 0x10,r28
ram:000b31b0  be 0x000b322c
ram:000b31b2  mov r27,r6
ram:000b31b4  jarl 0x000b54a4,lp
ram:000b31b8  mov r10,r29
ram:000b31ba  st.h r0,0x1a[r29]
ram:000b31be  st.h r28,0x16[r29]
ram:000b31c2  mov r28,r6
ram:000b31c4  jarl 0x000b54a4,lp
ram:000b31c8  ld.h 0x1c[r29],r14
ram:000b31cc  mov r10,r25
ram:000b31ce  ld.h 0x18[r25],r26
ram:000b31d2  andi 0x8,r14,r24
ram:000b31d6  cmp r0,r26
ram:000b31d8  bne 0x000b31e0
ram:000b31da  st.h r27,0x18[r25]
ram:000b31de  br 0x000b322c
ram:000b31e0  LAB_ram_000b31e0: mov r26,r6
ram:000b31e2  jarl 0x000b54a4,lp
ram:000b31e6  mov r10,r28
ram:000b31e8  cmp r0,r24
ram:000b31ea  bne 0x000b31fe
ram:000b31ec  ld.h 0x1c[r28],r17
ram:000b31f0  shr 0x4,r17
ram:000b31f2  bnc 0x000b31fe
ram:000b31f4  st.h r26,0x1a[r29]
ram:000b31f8  st.h r27,0x18[r25]
ram:000b31fc  br 0x000b322c
ram:000b31fe  LAB_ram_000b31fe: ld.h 0x1a[r28],r26
ram:000b3202  cmp r0,r26
ram:000b3204  bne 0x000b320c
ram:000b3206  st.h r27,0x1a[r28]
ram:000b320a  br 0x000b322c
ram:000b320c  LAB_ram_000b320c: mov r26,r6
ram:000b320e  jarl 0x000b54a4,lp
ram:000b3212  cmp r0,r24
ram:000b3214  bne 0x000b3228
ram:000b3216  ld.h 0x1c[r10],r11
ram:000b321a  shr 0x4,r11
ram:000b321c  bnc 0x000b3228
ram:000b321e  st.h r27,0x1a[r28]
ram:000b3222  st.h r26,0x1a[r29]
ram:000b3226  br 0x000b322c
ram:000b3228  LAB_ram_000b3228: mov r10,r28
ram:000b322a  br 0x000b31fe
ram:000b322c  LAB_ram_000b322c: ld.w 0x14[sp],r24
ram:000b3230  ld.w 0x10[sp],r25
ram:000b3234  ld.w 0xc[sp],r26
ram:000b3238  ld.w 0x8[sp],r27
ram:000b323c  ld.w 0x4[sp],r28
ram:000b3240  ld.w 0x0[sp],r29
ram:000b3244  ld.w 0x18[sp],lp
ram:000b3248  addi 0x1c,sp,sp
ram:000b324c  jmp [lp]
*/
