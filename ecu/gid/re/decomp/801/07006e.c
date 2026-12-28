// FUN_ram_0007006e @ ram:0007006e  (348 bytes)

void FUN_ram_0007006e(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010022e4)[DAT_ram_01002309] != 0) {
    FUN_ram_0006eaca((&DAT_ram_010022e4)[DAT_ram_01002309]);
    *(undefined4 *)((&DAT_ram_010022e4)[DAT_ram_01002309] + 8) = 0;
    (&DAT_ram_010022e4)[DAT_ram_01002309] = 0;
    *(undefined4 *)(&DAT_ram_010022fc + (uint)DAT_ram_01002309 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010022e4)[uVar1] != 0) {
      DAT_ram_01002309 = (byte)uVar1;
      DAT_ram_01002330 = *(undefined4 *)(&DAT_ram_010022e4)[uVar1];
      DAT_ram_01002334 = *(undefined2 *)((&DAT_ram_010022e4)[uVar1] + 4);
      DAT_ram_0100232c = *(undefined2 *)((&DAT_ram_010022e4)[uVar1] + 4);
      FUN_ram_00022a5e(&DAT_ram_01071dd0,&DAT_ram_0100232c);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0007006e  add -0x4,sp
ram:00070070  st.w lp,0x0[sp]
ram:00070074  movhi 0x100,r0,r15
ram:00070078  ld.bu 0x2309[r15],r15
ram:0007007c  mov r15,r16
ram:0007007e  shl 0x2,r16
ram:00070080  mov r16,r17
ram:00070082  mov 0x10022e4,r13
ram:00070088  mov r17,r14
ram:0007008a  add r13,r14
ram:0007008c  ld.w 0x0[r14],r12
ram:00070090  cmp r0,r12
ram:00070092  be 0x0007010c
ram:00070094  movhi 0x100,r0,r17
ram:00070098  ld.bu 0x2309[r17],r17
ram:0007009c  mov r17,r10
ram:0007009e  shl 0x2,r10
ram:000700a0  mov r10,r11
ram:000700a2  mov 0x10022e4,r15
ram:000700a8  mov r11,r16
ram:000700aa  add r15,r16
ram:000700ac  ld.w 0x0[r16],r6
ram:000700b0  jarl 0x0006eaca,lp
ram:000700b4  movhi 0x100,r0,r12
ram:000700b8  ld.bu 0x2309[r12],r12
ram:000700bc  mov r12,r13
ram:000700be  shl 0x2,r13
ram:000700c0  mov r13,r14
ram:000700c2  mov 0x10022e4,r10
ram:000700c8  mov r14,r11
ram:000700ca  add r10,r11
ram:000700cc  ld.w 0x0[r11],r17
ram:000700d0  st.w r0,0x8[r17]
ram:000700d4  movhi 0x100,r0,r14
ram:000700d8  ld.bu 0x2309[r14],r14
ram:000700dc  mov r14,r15
ram:000700de  shl 0x2,r15
ram:000700e0  mov r15,r16
ram:000700e2  mov 0x10022e4,r12
ram:000700e8  mov r16,r13
ram:000700ea  add r12,r13
ram:000700ec  st.w r0,0x0[r13]
ram:000700f0  movhi 0x100,r0,r17
ram:000700f4  ld.bu 0x2309[r17],r17
ram:000700f8  mov r17,r10
ram:000700fa  shl 0x2,r10
ram:000700fc  mov r10,r11
ram:000700fe  mov 0x10022fc,r15
ram:00070104  mov r11,r16
ram:00070106  add r15,r16
ram:00070108  st.w r0,0x0[r16]
ram:0007010c  LAB_ram_0007010c: mov 0x0,r15
ram:0007010e  LAB_ram_0007010e: mov r15,r13
ram:00070110  shl 0x2,r13
ram:00070112  mov r13,r14
ram:00070114  mov 0x10022e4,r11
ram:0007011a  mov r14,r12
ram:0007011c  add r11,r12
ram:0007011e  ld.w 0x0[r12],r10
ram:00070122  cmp r0,r10
ram:00070124  be 0x000701b8
ram:00070126  movhi 0x100,r0,r1
ram:0007012a  st.b r15,0x2309[r1]
ram:0007012e  movhi 0x100,r0,r15
ram:00070132  ld.bu 0x2309[r15],r15
ram:00070136  mov r15,r16
ram:00070138  shl 0x2,r16
ram:0007013a  mov r16,r17
ram:0007013c  mov 0x10022e4,r13
ram:00070142  mov r17,r14
ram:00070144  add r13,r14
ram:00070146  ld.w 0x0[r14],r12
ram:0007014a  ld.w 0x0[r12],r11
ram:0007014e  movhi 0x100,r0,r1
ram:00070152  st.w r11,0x2330[r1]
ram:00070156  movhi 0x100,r0,r16
ram:0007015a  ld.bu 0x2309[r16],r16
ram:0007015e  mov r16,r17
ram:00070160  shl 0x2,r17
ram:00070162  mov r17,r10
ram:00070164  mov 0x10022e4,r14
ram:0007016a  mov r10,r15
ram:0007016c  add r14,r15
ram:0007016e  ld.w 0x0[r15],r13
ram:00070172  ld.hu 0x4[r13],r12
ram:00070176  movhi 0x100,r0,r1
ram:0007017a  st.h r12,0x2334[r1]
ram:0007017e  movhi 0x100,r0,r17
ram:00070182  ld.bu 0x2309[r17],r17
ram:00070186  mov r17,r10
ram:00070188  shl 0x2,r10
ram:0007018a  mov r10,r11
ram:0007018c  mov 0x10022e4,r15
ram:00070192  mov r11,r16
ram:00070194  add r15,r16
ram:00070196  ld.w 0x0[r16],r14
ram:0007019a  ld.hu 0x4[r14],r13
ram:0007019e  movhi 0x100,r0,r1
ram:000701a2  st.h r13,0x232c[r1]
ram:000701a6  mov 0x1071dd0,r6
ram:000701ac  mov 0x100232c,r7
ram:000701b2  jarl 0x00022a5e,lp
ram:000701b6  br 0x000701c2
ram:000701b8  LAB_ram_000701b8: add 0x1,r15
ram:000701ba  zxb r15
ram:000701bc  mov r15,r12
ram:000701be  cmp 0x2,r12
ram:000701c0  bc 0x0007010e
ram:000701c2  LAB_ram_000701c2: ld.w 0x0[sp],lp
ram:000701c6  add 0x4,sp
ram:000701c8  jmp [lp]
*/
