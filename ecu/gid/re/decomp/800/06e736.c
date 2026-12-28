// FUN_ram_0006e736 @ ram:0006e736  (196 bytes)

undefined4 FUN_ram_0006e736(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 1 << (param_1 & 0x1f) & 0xffff;
  if ((uVar2 & DAT_ram_01029dc0) == 0) {
    if ((uVar2 & DAT_ram_01029dc4) == 0) {
      if ((uVar2 & DAT_ram_01029dbc) == 0) {
        if ((uVar2 & DAT_ram_01029dba) == 0) {
          if ((uVar2 & DAT_ram_01029dbe) == 0) {
            if ((uVar2 & DAT_ram_01029dc2) != 0) {
              uVar1 = 1;
              *param_2 = 0xd;
            }
          }
          else {
            uVar1 = 1;
            *param_2 = 7;
          }
        }
        else {
          uVar1 = 1;
          *param_2 = 6;
        }
      }
      else {
        uVar1 = 1;
        *param_2 = 8;
      }
    }
    else {
      uVar1 = 1;
      *param_2 = 2;
    }
  }
  else {
    uVar1 = 1;
    *param_2 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006e736  mov 0x0,r9
ram:0006e738  mov r6,r17
ram:0006e73a  zxb r17
ram:0006e73c  mov r17,r16
ram:0006e73e  mov 0x1,r14
ram:0006e740  mov r14,r15
ram:0006e742  shl r16,r15
ram:0006e746  mov r15,r13
ram:0006e748  zxh r13
ram:0006e74a  movhi 0x103,r0,r12
ram:0006e74e  ld.hu -0x6240[r12],r12
ram:0006e752  mov r13,r11
ram:0006e754  mov r11,r10
ram:0006e756  and r12,r10
ram:0006e758  cmp r0,r10
ram:0006e75a  be 0x0006e766
ram:0006e75c  mov 0x1,r9
ram:0006e75e  mov 0x1,r17
ram:0006e760  st.w r17,0x0[r7]
ram:0006e764  br 0x0006e7f0
ram:0006e766  LAB_ram_0006e766: movhi 0x103,r0,r16
ram:0006e76a  ld.hu -0x623c[r16],r16
ram:0006e76e  mov r13,r15
ram:0006e770  mov r15,r14
ram:0006e772  and r16,r14
ram:0006e774  cmp r0,r14
ram:0006e776  be 0x0006e782
ram:0006e778  mov 0x1,r9
ram:0006e77a  mov 0x2,r13
ram:0006e77c  st.w r13,0x0[r7]
ram:0006e780  br 0x0006e7f0
ram:0006e782  LAB_ram_0006e782: movhi 0x103,r0,r12
ram:0006e786  ld.hu -0x6244[r12],r12
ram:0006e78a  mov r13,r11
ram:0006e78c  mov r11,r10
ram:0006e78e  and r12,r10
ram:0006e790  cmp r0,r10
ram:0006e792  be 0x0006e79e
ram:0006e794  mov 0x1,r9
ram:0006e796  mov 0x8,r17
ram:0006e798  st.w r17,0x0[r7]
ram:0006e79c  br 0x0006e7f0
ram:0006e79e  LAB_ram_0006e79e: movhi 0x103,r0,r16
ram:0006e7a2  ld.hu -0x6246[r16],r16
ram:0006e7a6  mov r13,r15
ram:0006e7a8  mov r15,r14
ram:0006e7aa  and r16,r14
ram:0006e7ac  cmp r0,r14
ram:0006e7ae  be 0x0006e7ba
ram:0006e7b0  mov 0x1,r9
ram:0006e7b2  mov 0x6,r13
ram:0006e7b4  st.w r13,0x0[r7]
ram:0006e7b8  br 0x0006e7f0
ram:0006e7ba  LAB_ram_0006e7ba: movhi 0x103,r0,r12
ram:0006e7be  ld.hu -0x6242[r12],r12
ram:0006e7c2  mov r13,r11
ram:0006e7c4  mov r11,r10
ram:0006e7c6  and r12,r10
ram:0006e7c8  cmp r0,r10
ram:0006e7ca  be 0x0006e7d6
ram:0006e7cc  mov 0x1,r9
ram:0006e7ce  mov 0x7,r17
ram:0006e7d0  st.w r17,0x0[r7]
ram:0006e7d4  br 0x0006e7f0
ram:0006e7d6  LAB_ram_0006e7d6: movhi 0x103,r0,r16
ram:0006e7da  ld.hu -0x623e[r16],r16
ram:0006e7de  mov r13,r15
ram:0006e7e0  mov r15,r14
ram:0006e7e2  and r16,r14
ram:0006e7e4  cmp r0,r14
ram:0006e7e6  be 0x0006e7f0
ram:0006e7e8  mov 0x1,r9
ram:0006e7ea  mov 0xd,r13
ram:0006e7ec  st.w r13,0x0[r7]
ram:0006e7f0  LAB_ram_0006e7f0: mov r9,r12
ram:0006e7f2  mov r12,r11
ram:0006e7f4  zxb r11
ram:0006e7f6  mov r11,r10
ram:0006e7f8  jmp [lp]
*/
