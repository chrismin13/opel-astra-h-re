// CCGIStore_StoreBuffer @ ram:0006162a  (176 bytes)

/* [object][picture number][length16][pixels] */

uint CCGIStore_StoreBuffer(byte *param_1,undefined1 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (param_2 != (undefined1 *)0x0) {
    uVar2 = *param_2;
    log_begin(0x16,8);
    log_printf("StoreBuffer() idx: %d",uVar2);
    puVar4 = (undefined1 *)CCGIStore_Object(param_1,uVar2);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = param_2[1];
      uVar3 = CONCAT11(param_2[2],param_2[3]);
      uVar6 = (uint)uVar3;
      uVar7 = uVar6 + 4 & 0xffff;
      uVar5 = 0x1090 / *param_1 - 0x12;
      bVar1 = uVar6 <= (uVar5 & 0xffff);
      *(ushort *)(puVar4 + 10) = uVar3 * bVar1 + (short)uVar5 * (ushort)!bVar1;
      puVar4[0xf] = 1;
      CCGIStore_Update(param_1,uVar2,param_2 + 4);
    }
  }
  return uVar7;
}


/* ---- disassembly ----
ram:0006162a  addi -0x14,sp,sp
ram:0006162e  st.w lp,0x10[sp]
ram:00061632  st.w r26,0xc[sp]
ram:00061636  st.w r27,0x8[sp]
ram:0006163a  st.w r28,0x4[sp]
ram:0006163e  st.w r29,0x0[sp]
ram:00061642  mov r6,r26
ram:00061644  mov r7,r29
ram:00061646  mov 0x0,r28
ram:00061648  cmp r0,r29
ram:0006164a  be 0x000616bc
ram:0006164c  ld.bu 0x0[r29],r27
ram:00061650  movea 0x16,r0,r6
ram:00061654  mov 0x8,r7
ram:00061656  jarl 0x0002e1d6,lp
ram:0006165a  mov r27,r7
ram:0006165c  mov 0xca678,r6
ram:00061662  jarl 0x0002e21e,lp
ram:00061666  mov r26,r6
ram:00061668  mov r27,r7
ram:0006166a  jarl 0x00061086,lp
ram:0006166e  mov r10,r17
ram:00061670  cmp r0,r17
ram:00061672  be 0x000616bc
ram:00061674  ld.bu 0x1[r29],r15
ram:00061678  movea 0x1090,r0,r16
ram:0006167c  st.b r15,0x0[r17]
ram:00061680  ld.bu 0x2[r29],r14
ram:00061684  ld.bu 0x3[r29],r13
ram:00061688  mov r26,r6
ram:0006168a  mov r27,r7
ram:0006168c  shl 0x8,r14
ram:0006168e  add r14,r13
ram:00061690  ld.bu 0x0[r26],r14
ram:00061694  zxh r13
ram:00061696  addi 0x4,r13,r28
ram:0006169a  zxh r28
ram:0006169c  divh r14,r16
ram:0006169e  addi -0x12,r16,r10
ram:000616a2  zxh r10
ram:000616a4  cmp r13,r10
ram:000616a6  cmovge r13,r10,r11
ram:000616aa  st.h r11,0xa[r17]
ram:000616ae  mov 0x1,r10
ram:000616b0  st.b r10,0xf[r17]
ram:000616b4  addi 0x4,r29,r8
ram:000616b8  jarl 0x00061580,lp
ram:000616bc  LAB_ram_000616bc: mov r28,r10
ram:000616be  ld.w 0x4[sp],r28
ram:000616c2  ld.w 0x10[sp],lp
ram:000616c6  ld.w 0x0[sp],r29
ram:000616ca  ld.w 0x8[sp],r27
ram:000616ce  ld.w 0xc[sp],r26
ram:000616d2  zxh r10
ram:000616d4  addi 0x14,sp,sp
ram:000616d8  jmp [lp]
*/
