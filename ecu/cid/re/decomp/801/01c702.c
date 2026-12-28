// diag_A9_dtc @ ram:0001c702  (808 bytes)

/* Service A9: 80 one code, 81 codes by mask, 82 count on change; answers on 0x546 */

undefined4 diag_A9_dtc(void)

{
  byte bVar1;
  int iVar2;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if (*(ushort *)(DAT_ram_01083938 + 8) < 2) {
    return 0x212;
  }
  bVar1 = *(byte *)(*(int *)(DAT_ram_01083938 + 4) + 1);
  if (0x7f < bVar1) {
    if (bVar1 == 0x80) {
      if (*(short *)(DAT_ram_01083938 + 8) != 5) {
        return 0x212;
      }
      local_8 = *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 2);
      uStack_7 = *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 3);
      uStack_6 = *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 4);
      iVar2 = dtc_status_by_code(&local_8);
      if (iVar2 == 0) {
        return 0x231;
      }
      DAT_ram_0108395c = 1;
      DAT_ram_010839d4 = 5;
      DAT_ram_010839d5 = 0x80;
      DAT_ram_010839d6 = local_8;
      DAT_ram_010839d7 = uStack_7;
      DAT_ram_010839d8 = uStack_6;
      DAT_ram_010839d9 = uStack_5;
      return 0x100;
    }
    if (bVar1 < 0x82) {
      if (*(short *)(DAT_ram_01083938 + 8) != 3) {
        return 0x212;
      }
      DAT_ram_01083970 = *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 2);
      iVar2 = dtc_first(&DAT_ram_01083958,DAT_ram_01083970,&local_8);
      if (iVar2 == 0) {
        DAT_ram_010839d6 = 0;
        DAT_ram_010839d7 = 0;
        DAT_ram_010839d8 = 0;
        DAT_ram_010839d9 = 0x1e;
      }
      else {
        DAT_ram_010839d6 = local_8;
        DAT_ram_010839d7 = uStack_7;
        DAT_ram_010839d8 = uStack_6;
        DAT_ram_010839d9 = uStack_5;
      }
      DAT_ram_01083969 = iVar2 != 0;
      DAT_ram_0108395c = 1;
      DAT_ram_010839d4 = 5;
      DAT_ram_010839d5 = 0x81;
      return 0x100;
    }
    if (bVar1 == 0x82) {
      if (*(short *)(DAT_ram_01083938 + 8) != 3) {
        return 0x212;
      }
      if (*(char *)(*(int *)(DAT_ram_01083938 + 4) + 2) == '\0') {
        DAT_ram_01083964 = 0;
        DAT_ram_010839d5 = 0x82;
        DAT_ram_010839d6 = 0;
        DAT_ram_010839d7 = 0;
        DAT_ram_010839d4 = 3;
        DAT_ram_0108395c = 1;
      }
      else {
        if (DAT_ram_01083964 == '\0') {
          DAT_ram_01083956 = 0;
        }
        DAT_ram_01083964 = 1;
        DAT_ram_01083965 = 1;
        DAT_ram_0108394e = 0x1f9;
        DAT_ram_01083971 = *(undefined1 *)(*(int *)(DAT_ram_01083938 + 4) + 2);
      }
      return 0x100;
    }
  }
  return 0x212;
}


/* ---- disassembly ----
ram:0001c702  add -0x8,sp
ram:0001c704  st.w lp,0x4[sp]
ram:0001c708  movhi 0x108,r0,r17
ram:0001c70c  ld.w 0x3938[r17],r17
ram:0001c710  ld.hu 0x8[r17],r16
ram:0001c714  cmp 0x1,r16
ram:0001c716  bh 0x0001c720
ram:0001c718  movea 0x212,r0,r11
ram:0001c71c  jr 0x0001ca20
ram:0001c720  LAB_ram_0001c720: movhi 0x108,r0,r14
ram:0001c724  ld.w 0x3938[r14],r14
ram:0001c728  ld.w 0x4[r14],r15
ram:0001c72c  add 0x1,r15
ram:0001c72e  ld.bu 0x0[r15],r10
ram:0001c732  movea 0x80,r0,r18
ram:0001c736  cmp r18,r10
ram:0001c738  bnc 0x0001c73e
ram:0001c73a  jr 0x0001ca1c
ram:0001c73e  LAB_ram_0001c73e: be 0x0001c752
ram:0001c740  movea 0x82,r0,r18
ram:0001c744  cmp r18,r10
ram:0001c746  bc 0x0001c832
ram:0001c748  bne 0x0001c74e
ram:0001c74a  jr 0x0001c956
ram:0001c74e  LAB_ram_0001c74e: jr 0x0001ca1c
ram:0001c752  LAB_ram_0001c752: movhi 0x108,r0,r13
ram:0001c756  ld.w 0x3938[r13],r13
ram:0001c75a  ld.hu 0x8[r13],r12
ram:0001c75e  cmp 0x5,r12
ram:0001c760  be 0x0001c76a
ram:0001c762  movea 0x212,r0,r11
ram:0001c766  jr 0x0001ca20
ram:0001c76a  LAB_ram_0001c76a: movhi 0x108,r0,r10
ram:0001c76e  ld.w 0x3938[r10],r10
ram:0001c772  ld.w 0x4[r10],r11
ram:0001c776  add 0x2,r11
ram:0001c778  ld.bu 0x0[r11],r17
ram:0001c77c  st.b r17,0x0[sp]
ram:0001c780  movhi 0x108,r0,r15
ram:0001c784  ld.w 0x3938[r15],r15
ram:0001c788  ld.w 0x4[r15],r16
ram:0001c78c  add 0x3,r16
ram:0001c78e  ld.bu 0x0[r16],r14
ram:0001c792  st.b r14,0x1[sp]
ram:0001c796  movhi 0x108,r0,r12
ram:0001c79a  ld.w 0x3938[r12],r12
ram:0001c79e  ld.w 0x4[r12],r13
ram:0001c7a2  add 0x4,r13
ram:0001c7a4  ld.bu 0x0[r13],r11
ram:0001c7a8  st.b r11,0x2[sp]
ram:0001c7ac  movea 0x0,sp,r6
ram:0001c7b0  jarl 0x0001e53e,lp
ram:0001c7b4  mov r10,r11
ram:0001c7b6  cmp r0,r11
ram:0001c7b8  bne 0x0001c7c2
ram:0001c7ba  movea 0x231,r0,r11
ram:0001c7be  jr 0x0001ca20
ram:0001c7c2  LAB_ram_0001c7c2: movea 0x80,r0,r10
ram:0001c7c6  movhi 0x108,r0,r1
ram:0001c7ca  st.b r10,0x39d5[r1]
ram:0001c7ce  mov 0x10839d5,r16
ram:0001c7d4  addi 0x1,r16,r17
ram:0001c7d8  ld.bu 0x0[sp],r15
ram:0001c7dc  st.b r15,0x0[r17]
ram:0001c7e0  mov 0x10839d5,r13
ram:0001c7e6  addi 0x2,r13,r14
ram:0001c7ea  ld.bu 0x1[sp],r12
ram:0001c7ee  st.b r12,0x0[r14]
ram:0001c7f2  mov 0x10839d5,r10
ram:0001c7f8  addi 0x3,r10,r11
ram:0001c7fc  ld.bu 0x2[sp],r17
ram:0001c800  st.b r17,0x0[r11]
ram:0001c804  mov 0x10839d5,r15
ram:0001c80a  addi 0x4,r15,r16
ram:0001c80e  ld.bu 0x3[sp],r14
ram:0001c812  st.b r14,0x0[r16]
ram:0001c816  mov 0x5,r13
ram:0001c818  movhi 0x108,r0,r1
ram:0001c81c  st.b r13,0x39d4[r1]
ram:0001c820  mov 0x1,r12
ram:0001c822  movhi 0x108,r0,r1
ram:0001c826  st.b r12,0x395c[r1]
ram:0001c82a  movea 0x100,r0,r11
ram:0001c82e  jr 0x0001ca20
ram:0001c832  LAB_ram_0001c832: movhi 0x108,r0,r11
ram:0001c836  ld.w 0x3938[r11],r11
ram:0001c83a  ld.hu 0x8[r11],r10
ram:0001c83e  cmp 0x3,r10
ram:0001c840  be 0x0001c84a
ram:0001c842  movea 0x212,r0,r11
ram:0001c846  jr 0x0001ca20
ram:0001c84a  LAB_ram_0001c84a: movhi 0x108,r0,r16
ram:0001c84e  ld.w 0x3938[r16],r16
ram:0001c852  ld.w 0x4[r16],r17
ram:0001c856  add 0x2,r17
ram:0001c858  ld.bu 0x0[r17],r15
ram:0001c85c  movhi 0x108,r0,r1
ram:0001c860  st.b r15,0x3970[r1]
ram:0001c864  movhi 0x108,r0,r14
ram:0001c868  ld.bu 0x3970[r14],r14
ram:0001c86c  mov r14,r7
ram:0001c86e  mov 0x1083958,r6
ram:0001c874  movea 0x0,sp,r8
ram:0001c878  jarl 0x0001e5dc,lp
ram:0001c87c  mov r10,r11
ram:0001c87e  cmp r0,r11
ram:0001c880  be 0x0001c8ec
ram:0001c882  movea 0x81,r0,r13
ram:0001c886  movhi 0x108,r0,r1
ram:0001c88a  st.b r13,0x39d5[r1]
ram:0001c88e  mov 0x10839d5,r11
ram:0001c894  addi 0x1,r11,r12
ram:0001c898  ld.bu 0x0[sp],r10
ram:0001c89c  st.b r10,0x0[r12]
ram:0001c8a0  mov 0x10839d5,r16
ram:0001c8a6  addi 0x2,r16,r17
ram:0001c8aa  ld.bu 0x1[sp],r15
ram:0001c8ae  st.b r15,0x0[r17]
ram:0001c8b2  mov 0x10839d5,r13
ram:0001c8b8  addi 0x3,r13,r14
ram:0001c8bc  ld.bu 0x2[sp],r12
ram:0001c8c0  st.b r12,0x0[r14]
ram:0001c8c4  mov 0x10839d5,r10
ram:0001c8ca  addi 0x4,r10,r11
ram:0001c8ce  ld.bu 0x3[sp],r17
ram:0001c8d2  st.b r17,0x0[r11]
ram:0001c8d6  mov 0x5,r16
ram:0001c8d8  movhi 0x108,r0,r1
ram:0001c8dc  st.b r16,0x39d4[r1]
ram:0001c8e0  mov 0x1,r15
ram:0001c8e2  movhi 0x108,r0,r1
ram:0001c8e6  st.b r15,0x3969[r1]
ram:0001c8ea  br 0x0001c946
ram:0001c8ec  LAB_ram_0001c8ec: movea 0x81,r0,r14
ram:0001c8f0  movhi 0x108,r0,r1
ram:0001c8f4  st.b r14,0x39d5[r1]
ram:0001c8f8  mov 0x10839d5,r12
ram:0001c8fe  addi 0x1,r12,r13
ram:0001c902  st.b r0,0x0[r13]
ram:0001c906  mov 0x10839d5,r10
ram:0001c90c  addi 0x2,r10,r11
ram:0001c910  st.b r0,0x0[r11]
ram:0001c914  mov 0x10839d5,r16
ram:0001c91a  addi 0x3,r16,r17
ram:0001c91e  st.b r0,0x0[r17]
ram:0001c922  mov 0x10839d5,r14
ram:0001c928  addi 0x4,r14,r15
ram:0001c92c  movea 0x1e,r0,r13
ram:0001c930  st.b r13,0x0[r15]
ram:0001c934  mov 0x5,r12
ram:0001c936  movhi 0x108,r0,r1
ram:0001c93a  st.b r12,0x39d4[r1]
ram:0001c93e  movhi 0x108,r0,r1
ram:0001c942  st.b r0,0x3969[r1]
ram:0001c946  LAB_ram_0001c946: mov 0x1,r11
ram:0001c948  movhi 0x108,r0,r1
ram:0001c94c  st.b r11,0x395c[r1]
ram:0001c950  movea 0x100,r0,r11
ram:0001c954  br 0x0001ca20
ram:0001c956  LAB_ram_0001c956: movhi 0x108,r0,r10
ram:0001c95a  ld.w 0x3938[r10],r10
ram:0001c95e  ld.hu 0x8[r10],r17
ram:0001c962  cmp 0x3,r17
ram:0001c964  be 0x0001c96c
ram:0001c966  movea 0x212,r0,r11
ram:0001c96a  br 0x0001ca20
ram:0001c96c  LAB_ram_0001c96c: movhi 0x108,r0,r15
ram:0001c970  ld.w 0x3938[r15],r15
ram:0001c974  ld.w 0x4[r15],r16
ram:0001c978  add 0x2,r16
ram:0001c97a  ld.bu 0x0[r16],r14
ram:0001c97e  cmp r0,r14
ram:0001c980  be 0x0001c9d2
ram:0001c982  movhi 0x108,r0,r13
ram:0001c986  ld.bu 0x3964[r13],r13
ram:0001c98a  cmp r0,r13
ram:0001c98c  bne 0x0001c996
ram:0001c98e  movhi 0x108,r0,r1
ram:0001c992  st.h r0,0x3956[r1]
ram:0001c996  LAB_ram_0001c996: mov 0x1,r12
ram:0001c998  movhi 0x108,r0,r1
ram:0001c99c  st.b r12,0x3964[r1]
ram:0001c9a0  mov 0x1,r11
ram:0001c9a2  movhi 0x108,r0,r1
ram:0001c9a6  st.b r11,0x3965[r1]
ram:0001c9aa  movea 0x1f9,r0,r10
ram:0001c9ae  movhi 0x108,r0,r1
ram:0001c9b2  st.h r10,0x394e[r1]
ram:0001c9b6  movhi 0x108,r0,r16
ram:0001c9ba  ld.w 0x3938[r16],r16
ram:0001c9be  ld.w 0x4[r16],r17
ram:0001c9c2  add 0x2,r17
ram:0001c9c4  ld.bu 0x0[r17],r15
ram:0001c9c8  movhi 0x108,r0,r1
ram:0001c9cc  st.b r15,0x3971[r1]
ram:0001c9d0  br 0x0001ca16
ram:0001c9d2  LAB_ram_0001c9d2: movhi 0x108,r0,r1
ram:0001c9d6  st.b r0,0x3964[r1]
ram:0001c9da  movea 0x82,r0,r14
ram:0001c9de  movhi 0x108,r0,r1
ram:0001c9e2  st.b r14,0x39d5[r1]
ram:0001c9e6  mov 0x10839d5,r12
ram:0001c9ec  addi 0x1,r12,r13
ram:0001c9f0  st.b r0,0x0[r13]
ram:0001c9f4  mov 0x10839d5,r10
ram:0001c9fa  addi 0x2,r10,r11
ram:0001c9fe  st.b r0,0x0[r11]
ram:0001ca02  mov 0x3,r17
ram:0001ca04  movhi 0x108,r0,r1
ram:0001ca08  st.b r17,0x39d4[r1]
ram:0001ca0c  mov 0x1,r16
ram:0001ca0e  movhi 0x108,r0,r1
ram:0001ca12  st.b r16,0x395c[r1]
ram:0001ca16  LAB_ram_0001ca16: movea 0x100,r0,r11
ram:0001ca1a  br 0x0001ca20
ram:0001ca1c  LAB_ram_0001ca1c: movea 0x212,r0,r11
ram:0001ca20  LAB_ram_0001ca20: mov r11,r10
ram:0001ca22  ld.w 0x4[sp],lp
ram:0001ca26  add 0x8,sp
ram:0001ca28  jmp [lp]
*/
