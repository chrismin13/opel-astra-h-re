// FUN_ram_0006e7f2 @ ram:0006e7f2  (196 bytes)

undefined4 FUN_ram_0006e7f2(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 1 << (param_1 & 0x1f) & 0xffff;
  if ((uVar2 & DAT_ram_01029eec) == 0) {
    if ((uVar2 & DAT_ram_01029ef0) == 0) {
      if ((uVar2 & DAT_ram_01029ee8) == 0) {
        if ((uVar2 & DAT_ram_01029ee6) == 0) {
          if ((uVar2 & DAT_ram_01029eea) == 0) {
            if ((uVar2 & DAT_ram_01029eee) != 0) {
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
ram:0006e7f2  mov 0x0,r9
ram:0006e7f4  mov r6,r17
ram:0006e7f6  zxb r17
ram:0006e7f8  mov r17,r16
ram:0006e7fa  mov 0x1,r14
ram:0006e7fc  mov r14,r15
ram:0006e7fe  shl r16,r15
ram:0006e802  mov r15,r13
ram:0006e804  zxh r13
ram:0006e806  movhi 0x103,r0,r12
ram:0006e80a  ld.hu -0x6114[r12],r12
ram:0006e80e  mov r13,r11
ram:0006e810  mov r11,r10
ram:0006e812  and r12,r10
ram:0006e814  cmp r0,r10
ram:0006e816  be 0x0006e822
ram:0006e818  mov 0x1,r9
ram:0006e81a  mov 0x1,r17
ram:0006e81c  st.w r17,0x0[r7]
ram:0006e820  br 0x0006e8ac
ram:0006e822  LAB_ram_0006e822: movhi 0x103,r0,r16
ram:0006e826  ld.hu -0x6110[r16],r16
ram:0006e82a  mov r13,r15
ram:0006e82c  mov r15,r14
ram:0006e82e  and r16,r14
ram:0006e830  cmp r0,r14
ram:0006e832  be 0x0006e83e
ram:0006e834  mov 0x1,r9
ram:0006e836  mov 0x2,r13
ram:0006e838  st.w r13,0x0[r7]
ram:0006e83c  br 0x0006e8ac
ram:0006e83e  LAB_ram_0006e83e: movhi 0x103,r0,r12
ram:0006e842  ld.hu -0x6118[r12],r12
ram:0006e846  mov r13,r11
ram:0006e848  mov r11,r10
ram:0006e84a  and r12,r10
ram:0006e84c  cmp r0,r10
ram:0006e84e  be 0x0006e85a
ram:0006e850  mov 0x1,r9
ram:0006e852  mov 0x8,r17
ram:0006e854  st.w r17,0x0[r7]
ram:0006e858  br 0x0006e8ac
ram:0006e85a  LAB_ram_0006e85a: movhi 0x103,r0,r16
ram:0006e85e  ld.hu -0x611a[r16],r16
ram:0006e862  mov r13,r15
ram:0006e864  mov r15,r14
ram:0006e866  and r16,r14
ram:0006e868  cmp r0,r14
ram:0006e86a  be 0x0006e876
ram:0006e86c  mov 0x1,r9
ram:0006e86e  mov 0x6,r13
ram:0006e870  st.w r13,0x0[r7]
ram:0006e874  br 0x0006e8ac
ram:0006e876  LAB_ram_0006e876: movhi 0x103,r0,r12
ram:0006e87a  ld.hu -0x6116[r12],r12
ram:0006e87e  mov r13,r11
ram:0006e880  mov r11,r10
ram:0006e882  and r12,r10
ram:0006e884  cmp r0,r10
ram:0006e886  be 0x0006e892
ram:0006e888  mov 0x1,r9
ram:0006e88a  mov 0x7,r17
ram:0006e88c  st.w r17,0x0[r7]
ram:0006e890  br 0x0006e8ac
ram:0006e892  LAB_ram_0006e892: movhi 0x103,r0,r16
ram:0006e896  ld.hu -0x6112[r16],r16
ram:0006e89a  mov r13,r15
ram:0006e89c  mov r15,r14
ram:0006e89e  and r16,r14
ram:0006e8a0  cmp r0,r14
ram:0006e8a2  be 0x0006e8ac
ram:0006e8a4  mov 0x1,r9
ram:0006e8a6  mov 0xd,r13
ram:0006e8a8  st.w r13,0x0[r7]
ram:0006e8ac  LAB_ram_0006e8ac: mov r9,r12
ram:0006e8ae  mov r12,r11
ram:0006e8b0  zxb r11
ram:0006e8b2  mov r11,r10
ram:0006e8b4  jmp [lp]
*/
