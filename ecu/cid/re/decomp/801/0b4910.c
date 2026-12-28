// wm_iterate_find_x0 @ ram:000b4910  (242 bytes)

/* Clipping iterator, next left edge */

void wm_iterate_find_x0(short param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 local_20;
  short sStack_1e;
  undefined2 uStack_1c;
  short sStack_1a;
  
  do {
    if (param_1 == 0) {
      return;
    }
    puVar3 = (undefined2 *)GUI_ALLOC_h2p();
    uVar1 = puVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_20 = *puVar3;
        sStack_1e = puVar3[1];
        uStack_1c = puVar3[2];
        sStack_1a = puVar3[3];
      }
      else {
        GUI__IntersectRects(&local_20,puVar3,param_3);
      }
      iVar4 = GUI_RectsIntersect(param_2,&local_20);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          if (*(short *)(param_2 + 2) < (short)puVar3[1]) {
            if (sStack_1e + -1 < (int)*(short *)(param_2 + 6)) {
              sVar2 = (short)((uint)((sStack_1e + -1) * 0x10000) >> 0x10);
LAB_ram_000b49d8:
              *(short *)(param_2 + 6) = sVar2;
            }
          }
          else {
            sVar2 = sStack_1a;
            if ((int)sStack_1a < (int)*(short *)(param_2 + 6)) goto LAB_ram_000b49d8;
          }
        }
        else {
          sVar2 = puVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = GUI_ALLOC_h2p(iVar4);
            wm_iterate_find_x0(iVar4,param_2,&local_20);
            sVar2 = *(short *)(iVar5 + 0x1a);
          }
        }
      }
    }
    param_1 = puVar3[0xd];
  } while( true );
}


/* ---- disassembly ----
ram:000b4910  addi -0x20,sp,sp
ram:000b4914  st.w lp,0x1c[sp]
ram:000b4918  st.w r25,0x18[sp]
ram:000b491c  st.w r26,0x14[sp]
ram:000b4920  st.w r27,0x10[sp]
ram:000b4924  st.w r28,0xc[sp]
ram:000b4928  st.w r29,0x8[sp]
ram:000b492c  shl 0x10,r6
ram:000b492e  sar 0x10,r6
ram:000b4930  mov r7,r28
ram:000b4932  mov r8,r26
ram:000b4934  br 0x000b49e0
ram:000b4936  LAB_ram_000b4936: jarl 0x000b6354,lp
ram:000b493a  mov r10,r29
ram:000b493c  ld.h 0x1c[r29],r27
ram:000b4940  andi 0xffff,r27,r27
ram:000b4944  andi 0x2,r27,r16
ram:000b4948  be 0x000b49dc
ram:000b494a  cmp r0,r26
ram:000b494c  be 0x000b495a
ram:000b494e  mov r29,r7
ram:000b4950  mov r26,r8
ram:000b4952  mov sp,r6
ram:000b4954  jarl 0x000b5cf0,lp
ram:000b4958  br 0x000b497a
ram:000b495a  LAB_ram_000b495a: ld.h 0x0[r29],r13
ram:000b495e  st.h r13,0x0[sp]
ram:000b4962  ld.h 0x2[r29],r12
ram:000b4966  st.h r12,0x2[sp]
ram:000b496a  ld.h 0x4[r29],r11
ram:000b496e  st.h r11,0x4[sp]
ram:000b4972  ld.h 0x6[r29],r10
ram:000b4976  st.h r10,0x6[sp]
ram:000b497a  LAB_ram_000b497a: mov r28,r6
ram:000b497c  mov sp,r7
ram:000b497e  jarl 0x000b60ca,lp
ram:000b4982  cmp r0,r10
ram:000b4984  be 0x000b49dc
ram:000b4986  shr 0x1,r27
ram:000b4988  bc 0x000b49b6
ram:000b498a  ld.h 0x2[r29],r16
ram:000b498e  ld.h 0x2[r28],r15
ram:000b4992  ld.h 0x6[r28],r11
ram:000b4996  cmp r15,r16
ram:000b4998  ble 0x000b49ac
ram:000b499a  ld.h 0x2[sp],r14
ram:000b499e  addi -0x1,r14,r10
ram:000b49a2  cmp r11,r10
ram:000b49a4  bge 0x000b49dc
ram:000b49a6  shl 0x10,r10
ram:000b49a8  sar 0x10,r10
ram:000b49aa  br 0x000b49d8
ram:000b49ac  LAB_ram_000b49ac: ld.h 0x6[sp],r10
ram:000b49b0  cmp r11,r10
ram:000b49b2  bge 0x000b49dc
ram:000b49b4  br 0x000b49d8
ram:000b49b6  LAB_ram_000b49b6: ld.h 0x18[r29],r27
ram:000b49ba  br 0x000b49d2
ram:000b49bc  LAB_ram_000b49bc: mov r27,r6
ram:000b49be  jarl 0x000b6354,lp
ram:000b49c2  mov r10,r25
ram:000b49c4  mov r27,r6
ram:000b49c6  mov r28,r7
ram:000b49c8  mov sp,r8
ram:000b49ca  jarl 0x000b4910,lp
ram:000b49ce  ld.h 0x1a[r25],r27
ram:000b49d2  LAB_ram_000b49d2: cmp r0,r27
ram:000b49d4  bne 0x000b49bc
ram:000b49d6  br 0x000b49dc
ram:000b49d8  LAB_ram_000b49d8: st.h r10,0x6[r28]
ram:000b49dc  LAB_ram_000b49dc: ld.h 0x1a[r29],r6
ram:000b49e0  LAB_ram_000b49e0: cmp r0,r6
ram:000b49e2  bne 0x000b4936
ram:000b49e4  ld.w 0x18[sp],r25
ram:000b49e8  ld.w 0x14[sp],r26
ram:000b49ec  ld.w 0x10[sp],r27
ram:000b49f0  ld.w 0xc[sp],r28
ram:000b49f4  ld.w 0x8[sp],r29
ram:000b49f8  ld.w 0x1c[sp],lp
ram:000b49fc  addi 0x20,sp,sp
ram:000b4a00  jmp [lp]
*/
