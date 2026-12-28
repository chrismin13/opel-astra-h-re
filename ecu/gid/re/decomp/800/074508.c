// FUN_ram_00074508 @ ram:00074508  (420 bytes)

undefined4 FUN_ram_00074508(int param_1,int param_2)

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
      if (*(char *)(param_1 + 0x6e4) == '\0') {
        if (*(char *)(param_1 + 0x6e5) == '\0') {
          uStack_2 = 2;
        }
        else {
          *(undefined1 *)(param_1 + 0x6e5) = 0;
          uStack_2 = 3;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x6e4) = 0;
        uStack_2 = 0;
      }
      **(undefined1 **)(param_2 + 0xc) = 0;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
      uVar2 = 1;
    }
    else if (uVar3 == 0x81) {
      uVar1 = *(undefined2 *)(param_1 + 0x8c14);
      local_1 = (undefined1)((ushort)uVar1 >> 8);
      **(undefined1 **)(param_2 + 0xc) = local_1;
      uStack_2 = (undefined1)uVar1;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x8c10);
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
ram:00074508  add -0x4,sp
ram:0007450a  mov 0x0,r10
ram:0007450c  st.h r0,0x2[sp]
ram:00074510  ld.w 0x4[r7],r11
ram:00074514  movea 0xa1,r0,r18
ram:00074518  cmp r18,r11
ram:0007451a  bnc 0x00074538
ram:0007451c  movea 0x80,r0,r18
ram:00074520  cmp r18,r11
ram:00074522  be 0x000745a4
ram:00074524  movea 0x81,r0,r18
ram:00074528  cmp r18,r11
ram:0007452a  be 0x00074556
ram:0007452c  movea 0xa0,r0,r18
ram:00074530  cmp r18,r11
ram:00074532  be 0x000745f6
ram:00074534  jr 0x000746a0
ram:00074538  LAB_ram_00074538: movea 0xa2,r0,r18
ram:0007453c  cmp r18,r11
ram:0007453e  bc 0x00074620
ram:00074540  bne 0x00074546
ram:00074542  jr 0x0007464c
ram:00074546  LAB_ram_00074546: movea 0xa3,r0,r18
ram:0007454a  cmp r18,r11
ram:0007454c  bne 0x00074552
ram:0007454e  jr 0x00074678
ram:00074552  LAB_ram_00074552: jr 0x000746a0
ram:00074556  LAB_ram_00074556: movhi 0x1,r6,r18
ram:0007455a  movea -0x73ec,r18,r18
ram:0007455e  ld.hu 0x0[r18],r17
ram:00074562  st.h r17,0x2[sp]
ram:00074566  ld.w 0xc[r7],r16
ram:0007456a  movea 0x2,sp,r14
ram:0007456e  addi 0x1,r14,r15
ram:00074572  ld.bu 0x0[r15],r13
ram:00074576  st.b r13,0x0[r16]
ram:0007457a  ld.w 0xc[r7],r12
ram:0007457e  add 0x1,r12
ram:00074580  ld.bu 0x2[sp],r11
ram:00074584  st.b r11,0x0[r12]
ram:00074588  ld.w 0xc[r7],r10
ram:0007458c  add 0x2,r10
ram:0007458e  movhi 0x1,r6,r18
ram:00074592  movea -0x73f0,r18,r18
ram:00074596  ld.bu 0x0[r18],r17
ram:0007459a  st.b r17,0x0[r10]
ram:0007459e  mov 0x1,r10
ram:000745a0  jr 0x000746a0
ram:000745a4  LAB_ram_000745a4: ld.bu 0x6e4[r6],r16
ram:000745a8  cmp r0,r16
ram:000745aa  be 0x000745b6
ram:000745ac  st.b r0,0x6e4[r6]
ram:000745b0  st.h r0,0x2[sp]
ram:000745b4  br 0x000745d0
ram:000745b6  LAB_ram_000745b6: ld.bu 0x6e5[r6],r15
ram:000745ba  cmp r0,r15
ram:000745bc  be 0x000745ca
ram:000745be  st.b r0,0x6e5[r6]
ram:000745c2  mov 0x3,r14
ram:000745c4  st.h r14,0x2[sp]
ram:000745c8  br 0x000745d0
ram:000745ca  LAB_ram_000745ca: mov 0x2,r13
ram:000745cc  st.h r13,0x2[sp]
ram:000745d0  LAB_ram_000745d0: ld.w 0xc[r7],r12
ram:000745d4  movea 0x2,sp,r10
ram:000745d8  addi 0x1,r10,r11
ram:000745dc  ld.bu 0x0[r11],r17
ram:000745e0  st.b r17,0x0[r12]
ram:000745e4  ld.w 0xc[r7],r16
ram:000745e8  add 0x1,r16
ram:000745ea  ld.bu 0x2[sp],r15
ram:000745ee  st.b r15,0x0[r16]
ram:000745f2  mov 0x1,r10
ram:000745f4  br 0x000746a0
ram:000745f6  LAB_ram_000745f6: st.h r0,0x2[sp]
ram:000745fa  ld.w 0xc[r7],r14
ram:000745fe  movea 0x2,sp,r12
ram:00074602  addi 0x1,r12,r13
ram:00074606  ld.bu 0x0[r13],r11
ram:0007460a  st.b r11,0x0[r14]
ram:0007460e  ld.w 0xc[r7],r10
ram:00074612  add 0x1,r10
ram:00074614  ld.bu 0x2[sp],r17
ram:00074618  st.b r17,0x0[r10]
ram:0007461c  mov 0x1,r10
ram:0007461e  br 0x000746a0
ram:00074620  LAB_ram_00074620: mov 0x1,r16
ram:00074622  st.h r16,0x2[sp]
ram:00074626  ld.w 0xc[r7],r15
ram:0007462a  movea 0x2,sp,r13
ram:0007462e  addi 0x1,r13,r14
ram:00074632  ld.bu 0x0[r14],r12
ram:00074636  st.b r12,0x0[r15]
ram:0007463a  ld.w 0xc[r7],r11
ram:0007463e  add 0x1,r11
ram:00074640  ld.bu 0x2[sp],r10
ram:00074644  st.b r10,0x0[r11]
ram:00074648  mov 0x1,r10
ram:0007464a  br 0x000746a0
ram:0007464c  LAB_ram_0007464c: mov 0x1,r17
ram:0007464e  st.h r17,0x2[sp]
ram:00074652  ld.w 0xc[r7],r16
ram:00074656  movea 0x2,sp,r14
ram:0007465a  addi 0x1,r14,r15
ram:0007465e  ld.bu 0x0[r15],r13
ram:00074662  st.b r13,0x0[r16]
ram:00074666  ld.w 0xc[r7],r12
ram:0007466a  add 0x1,r12
ram:0007466c  ld.bu 0x2[sp],r11
ram:00074670  st.b r11,0x0[r12]
ram:00074674  mov 0x1,r10
ram:00074676  br 0x000746a0
ram:00074678  LAB_ram_00074678: st.h r0,0x2[sp]
ram:0007467c  ld.w 0xc[r7],r10
ram:00074680  movea 0x2,sp,r16
ram:00074684  addi 0x1,r16,r17
ram:00074688  ld.bu 0x0[r17],r15
ram:0007468c  st.b r15,0x0[r10]
ram:00074690  ld.w 0xc[r7],r14
ram:00074694  add 0x1,r14
ram:00074696  ld.bu 0x2[sp],r13
ram:0007469a  st.b r13,0x0[r14]
ram:0007469e  mov 0x1,r10
ram:000746a0  LAB_ram_000746a0: mov r10,r12
ram:000746a2  mov r12,r11
ram:000746a4  zxb r11
ram:000746a6  mov r11,r10
ram:000746a8  add 0x4,sp
ram:000746aa  jmp [lp]
*/
