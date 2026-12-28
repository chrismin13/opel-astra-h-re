// FUN_ram_000bf6b4 @ ram:000bf6b4  (212 bytes)

uint FUN_ram_000bf6b4(uint param_1,uint param_2)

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
ram:000bf6b4  addi -0x14,sp,sp
ram:000bf6b8  st.w r29,0x10[sp]
ram:000bf6bc  st.w r7,0xc[sp]
ram:000bf6c0  st.w r6,0x8[sp]
ram:000bf6c4  ld.w 0x8[sp],r11
ram:000bf6c8  mov r7,r6
ram:000bf6ca  mov r6,r10
ram:000bf6cc  shr 0x1f,r10
ram:000bf6ce  shl 0x1f,r10
ram:000bf6d0  mov r6,r8
ram:000bf6d2  shl 0x1,r8
ram:000bf6d4  shr 0x15,r8
ram:000bf6d6  be 0x000bf77a
ram:000bf6d8  addi -0x7ff,r8,r0
ram:000bf6dc  be 0x000bf774
ram:000bf6de  shl 0xb,r6
ram:000bf6e0  movhi -0x8000,r0,r7
ram:000bf6e4  or r7,r6
ram:000bf6e6  mov r11,r9
ram:000bf6e8  shr 0x15,r9
ram:000bf6ea  or r6,r9
ram:000bf6ec  shl 0xb,r11
ram:000bf6ee  be 0x000bf6f4
ram:000bf6f0  ori 0x1,r9,r9
ram:000bf6f4  LAB_ram_000bf6f4: addi -0x381,r8,r7
ram:000bf6f8  mov r9,r6
ram:000bf6fa  mov r10,r29
ram:000bf6fc  addi -0xfe,r7,r0
ram:000bf700  bge 0x000bf766
ram:000bf702  cmp r0,r6
ram:000bf704  bne 0x000bf70a
ram:000bf706  mov r6,r7
ram:000bf708  mov 0x0,r29
ram:000bf70a  LAB_ram_000bf70a: mov 0x8,r9
ram:000bf70c  cmp r0,r7
ram:000bf70e  bge 0x000bf732
ram:000bf710  sub r7,r9
ram:000bf712  mov 0x0,r7
ram:000bf714  addi -0x21,r9,r0
ram:000bf718  bnc 0x000bf71e
ram:000bf71a  mov 0x0,r6
ram:000bf71c  br 0x000bf732
ram:000bf71e  LAB_ram_000bf71e: addi -0x20,r9,r0
ram:000bf722  bne 0x000bf732
ram:000bf724  mov r6,r10
ram:000bf726  shr 0x1,r10
ram:000bf728  andi 0x1,r6,r6
ram:000bf72c  or r10,r6
ram:000bf72e  movea 0x1f,r0,r9
ram:000bf732  LAB_ram_000bf732: movea 0x20,r0,r8
ram:000bf736  sub r9,r8
ram:000bf738  mov r6,r10
ram:000bf73a  shl r8,r10
ram:000bf73e  shr r9,r6
ram:000bf742  shl 0x17,r7
ram:000bf744  add r7,r6
ram:000bf746  mov r10,r11
ram:000bf748  shr 0x1f,r11
ram:000bf74a  add r11,r6
ram:000bf74c  movhi -0x8000,r0,r9
ram:000bf750  cmp r9,r10
ram:000bf752  setfe r10
ram:000bf756  not r10,r8
ram:000bf758  and r8,r6
ram:000bf75a  mov r6,r7
ram:000bf75c  sar 0x17,r7
ram:000bf75e  cmp r0,r7
ram:000bf760  bgt 0x000bf76a
ram:000bf762  mov 0x0,r6
ram:000bf764  br 0x000bf76a
ram:000bf766  LAB_ram_000bf766: movhi 0x7f80,r0,r6
ram:000bf76a  LAB_ram_000bf76a: or r29,r6
ram:000bf76c  st.w r6,0x4[sp]
ram:000bf770  mov r6,r10
ram:000bf772  br 0x000bf77e
ram:000bf774  LAB_ram_000bf774: shl 0x4,r6
ram:000bf776  shr 0x1,r6
ram:000bf778  or r6,r10
ram:000bf77a  LAB_ram_000bf77a: st.w r10,0x0[sp]
ram:000bf77e  LAB_ram_000bf77e: ld.w 0x10[sp],r29
ram:000bf782  addi 0x14,sp,sp
ram:000bf786  jmp [lp]
*/
