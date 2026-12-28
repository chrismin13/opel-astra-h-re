// double_to_float @ ram:000b9ef4  (212 bytes)

/* Soft float */

uint double_to_float(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_2 & 0x80000000;
  uVar2 = (param_2 & 0x7fffffff) >> 0x14;
  if (uVar2 != 0) {
    if (uVar2 == 0x7ff) {
      uVar4 = uVar4 | (param_2 & 0xfffffff) << 3;
    }
    else {
      uVar3 = param_1 >> 0x15 | param_2 << 0xb | 0x80000000;
      if ((param_1 & 0x1fffff) != 0) {
        uVar3 = uVar3 | 1;
      }
      iVar1 = uVar2 - 0x381;
      if (iVar1 < 0xfe) {
        if (uVar3 == 0) {
          uVar4 = 0;
          iVar1 = 0;
        }
        uVar2 = 8;
        if (iVar1 < 0) {
          uVar2 = 8 - iVar1;
          iVar1 = 0;
          if (uVar2 < 0x21) {
            if (uVar2 == 0x20) {
              uVar3 = uVar3 & 1 | uVar3 >> 1;
              uVar2 = 0x1f;
            }
          }
          else {
            uVar3 = 0;
          }
        }
        iVar5 = uVar3 << (0x20 - uVar2 & 0x1f);
        uVar2 = ((uVar3 >> (uVar2 & 0x1f)) + iVar1 * 0x800000) - (iVar5 >> 0x1f) &
                ~(uint)(iVar5 == -0x80000000);
        if ((int)uVar2 >> 0x17 < 1) {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0x7f800000;
      }
      uVar4 = uVar2 | uVar4;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000b9ef4  addi -0x14,sp,sp
ram:000b9ef8  st.w r29,0x10[sp]
ram:000b9efc  st.w r7,0xc[sp]
ram:000b9f00  st.w r6,0x8[sp]
ram:000b9f04  ld.w 0x8[sp],r11
ram:000b9f08  mov r7,r6
ram:000b9f0a  mov r6,r10
ram:000b9f0c  shr 0x1f,r10
ram:000b9f0e  shl 0x1f,r10
ram:000b9f10  mov r6,r8
ram:000b9f12  shl 0x1,r8
ram:000b9f14  shr 0x15,r8
ram:000b9f16  be 0x000b9fba
ram:000b9f18  addi -0x7ff,r8,r0
ram:000b9f1c  be 0x000b9fb4
ram:000b9f1e  shl 0xb,r6
ram:000b9f20  movhi -0x8000,r0,r7
ram:000b9f24  or r7,r6
ram:000b9f26  mov r11,r9
ram:000b9f28  shr 0x15,r9
ram:000b9f2a  or r6,r9
ram:000b9f2c  shl 0xb,r11
ram:000b9f2e  be 0x000b9f34
ram:000b9f30  ori 0x1,r9,r9
ram:000b9f34  LAB_ram_000b9f34: addi -0x381,r8,r7
ram:000b9f38  mov r9,r6
ram:000b9f3a  mov r10,r29
ram:000b9f3c  addi -0xfe,r7,r0
ram:000b9f40  bge 0x000b9fa6
ram:000b9f42  cmp r0,r6
ram:000b9f44  bne 0x000b9f4a
ram:000b9f46  mov r6,r7
ram:000b9f48  mov 0x0,r29
ram:000b9f4a  LAB_ram_000b9f4a: mov 0x8,r9
ram:000b9f4c  cmp r0,r7
ram:000b9f4e  bge 0x000b9f72
ram:000b9f50  sub r7,r9
ram:000b9f52  mov 0x0,r7
ram:000b9f54  addi -0x21,r9,r0
ram:000b9f58  bnc 0x000b9f5e
ram:000b9f5a  mov 0x0,r6
ram:000b9f5c  br 0x000b9f72
ram:000b9f5e  LAB_ram_000b9f5e: addi -0x20,r9,r0
ram:000b9f62  bne 0x000b9f72
ram:000b9f64  mov r6,r10
ram:000b9f66  shr 0x1,r10
ram:000b9f68  andi 0x1,r6,r6
ram:000b9f6c  or r10,r6
ram:000b9f6e  movea 0x1f,r0,r9
ram:000b9f72  LAB_ram_000b9f72: movea 0x20,r0,r8
ram:000b9f76  sub r9,r8
ram:000b9f78  mov r6,r10
ram:000b9f7a  shl r8,r10
ram:000b9f7e  shr r9,r6
ram:000b9f82  shl 0x17,r7
ram:000b9f84  add r7,r6
ram:000b9f86  mov r10,r11
ram:000b9f88  shr 0x1f,r11
ram:000b9f8a  add r11,r6
ram:000b9f8c  movhi -0x8000,r0,r9
ram:000b9f90  cmp r9,r10
ram:000b9f92  setfe r10
ram:000b9f96  not r10,r8
ram:000b9f98  and r8,r6
ram:000b9f9a  mov r6,r7
ram:000b9f9c  sar 0x17,r7
ram:000b9f9e  cmp r0,r7
ram:000b9fa0  bgt 0x000b9faa
ram:000b9fa2  mov 0x0,r6
ram:000b9fa4  br 0x000b9faa
ram:000b9fa6  LAB_ram_000b9fa6: movhi 0x7f80,r0,r6
ram:000b9faa  LAB_ram_000b9faa: or r29,r6
ram:000b9fac  st.w r6,0x4[sp]
ram:000b9fb0  mov r6,r10
ram:000b9fb2  br 0x000b9fbe
ram:000b9fb4  LAB_ram_000b9fb4: shl 0x4,r6
ram:000b9fb6  shr 0x1,r6
ram:000b9fb8  or r6,r10
ram:000b9fba  LAB_ram_000b9fba: st.w r10,0x0[sp]
ram:000b9fbe  LAB_ram_000b9fbe: ld.w 0x10[sp],r29
ram:000b9fc2  addi 0x14,sp,sp
ram:000b9fc6  jmp [lp]
*/
