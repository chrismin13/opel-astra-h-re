// FUN_ram_000be7f4 @ ram:000be7f4  (212 bytes)

uint FUN_ram_000be7f4(uint param_1,uint param_2)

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
ram:000be7f4  addi -0x14,sp,sp
ram:000be7f8  st.w r29,0x10[sp]
ram:000be7fc  st.w r7,0xc[sp]
ram:000be800  st.w r6,0x8[sp]
ram:000be804  ld.w 0x8[sp],r11
ram:000be808  mov r7,r6
ram:000be80a  mov r6,r10
ram:000be80c  shr 0x1f,r10
ram:000be80e  shl 0x1f,r10
ram:000be810  mov r6,r8
ram:000be812  shl 0x1,r8
ram:000be814  shr 0x15,r8
ram:000be816  be 0x000be8ba
ram:000be818  addi -0x7ff,r8,r0
ram:000be81c  be 0x000be8b4
ram:000be81e  shl 0xb,r6
ram:000be820  movhi -0x8000,r0,r7
ram:000be824  or r7,r6
ram:000be826  mov r11,r9
ram:000be828  shr 0x15,r9
ram:000be82a  or r6,r9
ram:000be82c  shl 0xb,r11
ram:000be82e  be 0x000be834
ram:000be830  ori 0x1,r9,r9
ram:000be834  LAB_ram_000be834: addi -0x381,r8,r7
ram:000be838  mov r9,r6
ram:000be83a  mov r10,r29
ram:000be83c  addi -0xfe,r7,r0
ram:000be840  bge 0x000be8a6
ram:000be842  cmp r0,r6
ram:000be844  bne 0x000be84a
ram:000be846  mov r6,r7
ram:000be848  mov 0x0,r29
ram:000be84a  LAB_ram_000be84a: mov 0x8,r9
ram:000be84c  cmp r0,r7
ram:000be84e  bge 0x000be872
ram:000be850  sub r7,r9
ram:000be852  mov 0x0,r7
ram:000be854  addi -0x21,r9,r0
ram:000be858  bnc 0x000be85e
ram:000be85a  mov 0x0,r6
ram:000be85c  br 0x000be872
ram:000be85e  LAB_ram_000be85e: addi -0x20,r9,r0
ram:000be862  bne 0x000be872
ram:000be864  mov r6,r10
ram:000be866  shr 0x1,r10
ram:000be868  andi 0x1,r6,r6
ram:000be86c  or r10,r6
ram:000be86e  movea 0x1f,r0,r9
ram:000be872  LAB_ram_000be872: movea 0x20,r0,r8
ram:000be876  sub r9,r8
ram:000be878  mov r6,r10
ram:000be87a  shl r8,r10
ram:000be87e  shr r9,r6
ram:000be882  shl 0x17,r7
ram:000be884  add r7,r6
ram:000be886  mov r10,r11
ram:000be888  shr 0x1f,r11
ram:000be88a  add r11,r6
ram:000be88c  movhi -0x8000,r0,r9
ram:000be890  cmp r9,r10
ram:000be892  setfe r10
ram:000be896  not r10,r8
ram:000be898  and r8,r6
ram:000be89a  mov r6,r7
ram:000be89c  sar 0x17,r7
ram:000be89e  cmp r0,r7
ram:000be8a0  bgt 0x000be8aa
ram:000be8a2  mov 0x0,r6
ram:000be8a4  br 0x000be8aa
ram:000be8a6  LAB_ram_000be8a6: movhi 0x7f80,r0,r6
ram:000be8aa  LAB_ram_000be8aa: or r29,r6
ram:000be8ac  st.w r6,0x4[sp]
ram:000be8b0  mov r6,r10
ram:000be8b2  br 0x000be8be
ram:000be8b4  LAB_ram_000be8b4: shl 0x4,r6
ram:000be8b6  shr 0x1,r6
ram:000be8b8  or r6,r10
ram:000be8ba  LAB_ram_000be8ba: st.w r10,0x0[sp]
ram:000be8be  LAB_ram_000be8be: ld.w 0x10[sp],r29
ram:000be8c2  addi 0x14,sp,sp
ram:000be8c6  jmp [lp]
*/
