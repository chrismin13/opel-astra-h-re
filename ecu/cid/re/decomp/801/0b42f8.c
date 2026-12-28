// FUN_ram_000b42f8 @ ram:000b42f8  (202 bytes)

void FUN_ram_000b42f8(short param_1,undefined2 *param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  iVar4 = (int)param_1;
  if (iVar4 != 0) {
    puVar2 = (undefined2 *)GUI_ALLOC_h2p(iVar4);
    uVar1 = puVar2[0xe];
    if ((uVar1 & 2) != 0) {
      uStack_18 = *puVar2;
      uStack_16 = puVar2[1];
      uStack_14 = puVar2[2];
      uStack_12 = puVar2[3];
      if (param_2 != (undefined2 *)0x0) {
        local_20 = *param_2;
        uStack_1e = param_2[1];
        uStack_1c = param_2[2];
        uStack_1a = param_2[3];
        wm_offset_rect_by_window();
        gui_rect_intersect(&uStack_18,&local_20);
      }
      iVar3 = wm_clip_to_parents(&uStack_18,iVar4);
      if (iVar3 != 0) {
        if ((uVar1 & 0x801) == 1) {
          WM_InvalidateArea_entry(&uStack_18,iVar4);
        }
        else {
          wm_invalidate_one(iVar4,&uStack_18);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b42f8  addi -0x20,sp,sp
ram:000b42fc  st.w lp,0x1c[sp]
ram:000b4300  st.w r27,0x18[sp]
ram:000b4304  st.w r28,0x14[sp]
ram:000b4308  st.w r29,0x10[sp]
ram:000b430c  mov r6,r29
ram:000b430e  shl 0x10,r29
ram:000b4310  sar 0x10,r29
ram:000b4312  mov r7,r28
ram:000b4314  be 0x000b43ac
ram:000b4316  mov r29,r6
ram:000b4318  jarl 0x000b6354,lp
ram:000b431c  mov r10,r6
ram:000b431e  ld.h 0x1c[r6],r27
ram:000b4322  andi 0xffff,r27,r27
ram:000b4326  andi 0x2,r27,r15
ram:000b432a  be 0x000b43ac
ram:000b432c  ld.h 0x0[r6],r12
ram:000b4330  st.h r12,0x8[sp]
ram:000b4334  ld.h 0x2[r6],r11
ram:000b4338  st.h r11,0xa[sp]
ram:000b433c  ld.h 0x4[r6],r10
ram:000b4340  st.h r10,0xc[sp]
ram:000b4344  ld.h 0x6[r6],r17
ram:000b4348  cmp r0,r28
ram:000b434a  st.h r17,0xe[sp]
ram:000b434e  be 0x000b4380
ram:000b4350  ld.h 0x0[r28],r14
ram:000b4354  mov sp,r7
ram:000b4356  st.h r14,0x0[r7]
ram:000b435a  ld.h 0x2[r28],r13
ram:000b435e  st.h r13,0x2[r7]
ram:000b4362  ld.h 0x4[r28],r12
ram:000b4366  st.h r12,0x4[r7]
ram:000b436a  ld.h 0x6[r28],r11
ram:000b436e  st.h r11,0x6[r7]
ram:000b4372  jarl 0x000b4164,lp
ram:000b4376  movea 0x8,sp,r6
ram:000b437a  mov sp,r7
ram:000b437c  jarl 0x000b5cae,lp
ram:000b4380  LAB_ram_000b4380: mov r29,r7
ram:000b4382  movea 0x8,sp,r6
ram:000b4386  jarl 0x000b418a,lp
ram:000b438a  cmp r0,r10
ram:000b438c  be 0x000b43ac
ram:000b438e  andi 0x801,r27,r17
ram:000b4392  cmp 0x1,r17
ram:000b4394  bne 0x000b43a2
ram:000b4396  mov r29,r7
ram:000b4398  movea 0x8,sp,r6
ram:000b439c  jarl 0x000b42f4,lp
ram:000b43a0  br 0x000b43ac
ram:000b43a2  LAB_ram_000b43a2: mov r29,r6
ram:000b43a4  movea 0x8,sp,r7
ram:000b43a8  jarl 0x000b420a,lp
ram:000b43ac  LAB_ram_000b43ac: ld.w 0x18[sp],r27
ram:000b43b0  ld.w 0x14[sp],r28
ram:000b43b4  ld.w 0x10[sp],r29
ram:000b43b8  ld.w 0x1c[sp],lp
ram:000b43bc  addi 0x20,sp,sp
ram:000b43c0  jmp [lp]
*/
