// FUN_ram_00074880 @ ram:00074880  (420 bytes)

undefined4 FUN_ram_00074880(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_2;
  undefined1 local_1;
  
  uVar2 = 0;
  uVar3 = *(uint *)(param_2 + 4);
  if (uVar3 < 0xa1) {
    if (uVar3 == 0x80) {
      if (*(char *)(param_1 + 0x808) == '\0') {
        if (*(char *)(param_1 + 0x809) == '\0') {
          uStack_2 = 2;
        }
        else {
          *(undefined1 *)(param_1 + 0x809) = 0;
          uStack_2 = 3;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x808) = 0;
        uStack_2 = 0;
      }
      **(undefined1 **)(param_2 + 0xc) = 0;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
      uVar2 = 1;
    }
    else if (uVar3 == 0x81) {
      uVar1 = *(undefined2 *)(param_1 + 0x8de0);
      local_1 = (undefined1)((ushort)uVar1 >> 8);
      **(undefined1 **)(param_2 + 0xc) = local_1;
      uStack_2 = (undefined1)uVar1;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x8ddc);
      uVar2 = 1;
    }
    else if (uVar3 == 0xa0) {
      **(undefined1 **)(param_2 + 0xc) = 0;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 0;
      uVar2 = 1;
    }
  }
  else if (uVar3 < 0xa2) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 1;
    uVar2 = 1;
  }
  else if (uVar3 == 0xa2) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 1;
    uVar2 = 1;
  }
  else if (uVar3 == 0xa3) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 0;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00074880  add -0x4,sp
ram:00074882  mov 0x0,r10
ram:00074884  st.h r0,0x2[sp]
ram:00074888  ld.w 0x4[r7],r11
ram:0007488c  movea 0xa1,r0,r18
ram:00074890  cmp r18,r11
ram:00074892  bnc 0x000748b0
ram:00074894  movea 0x80,r0,r18
ram:00074898  cmp r18,r11
ram:0007489a  be 0x0007491c
ram:0007489c  movea 0x81,r0,r18
ram:000748a0  cmp r18,r11
ram:000748a2  be 0x000748ce
ram:000748a4  movea 0xa0,r0,r18
ram:000748a8  cmp r18,r11
ram:000748aa  be 0x0007496e
ram:000748ac  jr 0x00074a18
ram:000748b0  LAB_ram_000748b0: movea 0xa2,r0,r18
ram:000748b4  cmp r18,r11
ram:000748b6  bc 0x00074998
ram:000748b8  bne 0x000748be
ram:000748ba  jr 0x000749c4
ram:000748be  LAB_ram_000748be: movea 0xa3,r0,r18
ram:000748c2  cmp r18,r11
ram:000748c4  bne 0x000748ca
ram:000748c6  jr 0x000749f0
ram:000748ca  LAB_ram_000748ca: jr 0x00074a18
ram:000748ce  LAB_ram_000748ce: movhi 0x1,r6,r18
ram:000748d2  movea -0x7220,r18,r18
ram:000748d6  ld.hu 0x0[r18],r17
ram:000748da  st.h r17,0x2[sp]
ram:000748de  ld.w 0xc[r7],r16
ram:000748e2  movea 0x2,sp,r14
ram:000748e6  addi 0x1,r14,r15
ram:000748ea  ld.bu 0x0[r15],r13
ram:000748ee  st.b r13,0x0[r16]
ram:000748f2  ld.w 0xc[r7],r12
ram:000748f6  add 0x1,r12
ram:000748f8  ld.bu 0x2[sp],r11
ram:000748fc  st.b r11,0x0[r12]
ram:00074900  ld.w 0xc[r7],r10
ram:00074904  add 0x2,r10
ram:00074906  movhi 0x1,r6,r18
ram:0007490a  movea -0x7224,r18,r18
ram:0007490e  ld.bu 0x0[r18],r17
ram:00074912  st.b r17,0x0[r10]
ram:00074916  mov 0x1,r10
ram:00074918  jr 0x00074a18
ram:0007491c  LAB_ram_0007491c: ld.bu 0x808[r6],r16
ram:00074920  cmp r0,r16
ram:00074922  be 0x0007492e
ram:00074924  st.b r0,0x808[r6]
ram:00074928  st.h r0,0x2[sp]
ram:0007492c  br 0x00074948
ram:0007492e  LAB_ram_0007492e: ld.bu 0x809[r6],r15
ram:00074932  cmp r0,r15
ram:00074934  be 0x00074942
ram:00074936  st.b r0,0x809[r6]
ram:0007493a  mov 0x3,r14
ram:0007493c  st.h r14,0x2[sp]
ram:00074940  br 0x00074948
ram:00074942  LAB_ram_00074942: mov 0x2,r13
ram:00074944  st.h r13,0x2[sp]
ram:00074948  LAB_ram_00074948: ld.w 0xc[r7],r12
ram:0007494c  movea 0x2,sp,r10
ram:00074950  addi 0x1,r10,r11
ram:00074954  ld.bu 0x0[r11],r17
ram:00074958  st.b r17,0x0[r12]
ram:0007495c  ld.w 0xc[r7],r16
ram:00074960  add 0x1,r16
ram:00074962  ld.bu 0x2[sp],r15
ram:00074966  st.b r15,0x0[r16]
ram:0007496a  mov 0x1,r10
ram:0007496c  br 0x00074a18
ram:0007496e  LAB_ram_0007496e: st.h r0,0x2[sp]
ram:00074972  ld.w 0xc[r7],r14
ram:00074976  movea 0x2,sp,r12
ram:0007497a  addi 0x1,r12,r13
ram:0007497e  ld.bu 0x0[r13],r11
ram:00074982  st.b r11,0x0[r14]
ram:00074986  ld.w 0xc[r7],r10
ram:0007498a  add 0x1,r10
ram:0007498c  ld.bu 0x2[sp],r17
ram:00074990  st.b r17,0x0[r10]
ram:00074994  mov 0x1,r10
ram:00074996  br 0x00074a18
ram:00074998  LAB_ram_00074998: mov 0x1,r16
ram:0007499a  st.h r16,0x2[sp]
ram:0007499e  ld.w 0xc[r7],r15
ram:000749a2  movea 0x2,sp,r13
ram:000749a6  addi 0x1,r13,r14
ram:000749aa  ld.bu 0x0[r14],r12
ram:000749ae  st.b r12,0x0[r15]
ram:000749b2  ld.w 0xc[r7],r11
ram:000749b6  add 0x1,r11
ram:000749b8  ld.bu 0x2[sp],r10
ram:000749bc  st.b r10,0x0[r11]
ram:000749c0  mov 0x1,r10
ram:000749c2  br 0x00074a18
ram:000749c4  LAB_ram_000749c4: mov 0x1,r17
ram:000749c6  st.h r17,0x2[sp]
ram:000749ca  ld.w 0xc[r7],r16
ram:000749ce  movea 0x2,sp,r14
ram:000749d2  addi 0x1,r14,r15
ram:000749d6  ld.bu 0x0[r15],r13
ram:000749da  st.b r13,0x0[r16]
ram:000749de  ld.w 0xc[r7],r12
ram:000749e2  add 0x1,r12
ram:000749e4  ld.bu 0x2[sp],r11
ram:000749e8  st.b r11,0x0[r12]
ram:000749ec  mov 0x1,r10
ram:000749ee  br 0x00074a18
ram:000749f0  LAB_ram_000749f0: st.h r0,0x2[sp]
ram:000749f4  ld.w 0xc[r7],r10
ram:000749f8  movea 0x2,sp,r16
ram:000749fc  addi 0x1,r16,r17
ram:00074a00  ld.bu 0x0[r17],r15
ram:00074a04  st.b r15,0x0[r10]
ram:00074a08  ld.w 0xc[r7],r14
ram:00074a0c  add 0x1,r14
ram:00074a0e  ld.bu 0x2[sp],r13
ram:00074a12  st.b r13,0x0[r14]
ram:00074a16  mov 0x1,r10
ram:00074a18  LAB_ram_00074a18: mov r10,r12
ram:00074a1a  mov r12,r11
ram:00074a1c  zxb r11
ram:00074a1e  mov r11,r10
ram:00074a20  add 0x4,sp
ram:00074a22  jmp [lp]
*/
