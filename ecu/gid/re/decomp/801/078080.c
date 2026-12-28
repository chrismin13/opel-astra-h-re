// FUN_ram_00078080 @ ram:00078080  (252 bytes)

void FUN_ram_00078080(int param_1,char param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = *(char *)(param_1 + 0x68);
  if ((param_2 == '\0') || (*(char *)(param_1 + 0x76) != '\0')) {
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  else {
    cVar2 = FUN_ram_00070ee4(param_1);
    if (cVar2 == '\0') {
      if (*(short *)(param_1 + 0x72) < -9) {
        DAT_ram_010023b9 = '\0';
        if (DAT_ram_010023b8 != '\0') {
          *(undefined1 *)(param_1 + 0x68) = 0;
        }
      }
      else if ((*(short *)(param_1 + 0x72) < 7) && (DAT_ram_010023b9 != '\0')) {
        if ((*(char *)(param_1 + 0x69) == '\0') && (*(int *)(param_1 + 0x30) == 2)) {
          *(undefined1 *)(param_1 + 0x68) = 1;
        }
      }
      else if (9 < *(short *)(param_1 + 0x72)) {
        DAT_ram_010023b9 = '\x01';
        *(undefined1 *)(param_1 + 0x68) = 0;
      }
      DAT_ram_010023b8 = '\0';
    }
    else {
      DAT_ram_010023b8 = '\x01';
      *(undefined1 *)(param_1 + 0x68) = 0;
      DAT_ram_010023b9 = '\x01';
    }
  }
  if (cVar1 != *(char *)(param_1 + 0x68)) {
    if (*(char *)(param_1 + 0x68) == '\0') {
      cs_post_message(0xfe,0,0);
    }
    else {
      cs_post_message(0xfd,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00078080  add -0xc,sp
ram:00078082  st.w lp,0x8[sp]
ram:00078086  st.w r28,0x4[sp]
ram:0007808a  st.w r29,0x0[sp]
ram:0007808e  mov r6,r29
ram:00078090  zxb r7
ram:00078092  ld.bu 0x68[r29],r28
ram:00078096  mov r7,r17
ram:00078098  cmp r0,r17
ram:0007809a  be 0x0007813c
ram:0007809c  ld.bu 0x76[r29],r16
ram:000780a0  cmp r0,r16
ram:000780a2  bne 0x0007813c
ram:000780a4  mov r29,r6
ram:000780a6  jarl 0x00070ee4,lp
ram:000780aa  zxb r10
ram:000780ac  cmp r0,r10
ram:000780ae  bne 0x00078122
ram:000780b0  ld.h 0x72[r29],r15
ram:000780b4  cmp -0xa,r15
ram:000780b6  bgt 0x000780d4
ram:000780b8  mov 0x0,r19
ram:000780ba  movhi 0x100,r0,r1
ram:000780be  st.b r19,0x23b9[r1]
ram:000780c2  movhi 0x100,r0,r14
ram:000780c6  ld.bu 0x23b8[r14],r14
ram:000780ca  cmp r0,r14
ram:000780cc  be 0x00078116
ram:000780ce  st.b r0,0x68[r29]
ram:000780d2  br 0x00078116
ram:000780d4  LAB_ram_000780d4: ld.h 0x72[r29],r13
ram:000780d8  cmp 0x6,r13
ram:000780da  bgt 0x00078100
ram:000780dc  movhi 0x100,r0,r12
ram:000780e0  ld.bu 0x23b9[r12],r12
ram:000780e4  cmp r0,r12
ram:000780e6  be 0x00078100
ram:000780e8  ld.bu 0x69[r29],r11
ram:000780ec  cmp r0,r11
ram:000780ee  bne 0x00078116
ram:000780f0  ld.w 0x30[r29],r10
ram:000780f4  cmp 0x2,r10
ram:000780f6  bne 0x00078116
ram:000780f8  mov 0x1,r17
ram:000780fa  st.b r17,0x68[r29]
ram:000780fe  br 0x00078116
ram:00078100  LAB_ram_00078100: ld.h 0x72[r29],r16
ram:00078104  cmp 0xa,r16
ram:00078106  blt 0x00078116
ram:00078108  mov 0x1,r19
ram:0007810a  movhi 0x100,r0,r1
ram:0007810e  st.b r19,0x23b9[r1]
ram:00078112  st.b r0,0x68[r29]
ram:00078116  LAB_ram_00078116: mov 0x0,r19
ram:00078118  movhi 0x100,r0,r1
ram:0007811c  st.b r19,0x23b8[r1]
ram:00078120  br 0x00078140
ram:00078122  LAB_ram_00078122: mov 0x1,r19
ram:00078124  movhi 0x100,r0,r1
ram:00078128  st.b r19,0x23b8[r1]
ram:0007812c  st.b r0,0x68[r29]
ram:00078130  mov 0x1,r19
ram:00078132  movhi 0x100,r0,r1
ram:00078136  st.b r19,0x23b9[r1]
ram:0007813a  br 0x00078140
ram:0007813c  LAB_ram_0007813c: st.b r0,0x68[r29]
ram:00078140  LAB_ram_00078140: mov r28,r15
ram:00078142  ld.bu 0x68[r29],r14
ram:00078146  cmp r14,r15
ram:00078148  be 0x0007816c
ram:0007814a  ld.bu 0x68[r29],r13
ram:0007814e  cmp r0,r13
ram:00078150  be 0x00078160
ram:00078152  movea 0xfd,r0,r6
ram:00078156  mov 0x0,r7
ram:00078158  mov 0x0,r8
ram:0007815a  jarl 0x0003a250,lp
ram:0007815e  br 0x0007816c
ram:00078160  LAB_ram_00078160: movea 0xfe,r0,r6
ram:00078164  mov 0x0,r7
ram:00078166  mov 0x0,r8
ram:00078168  jarl 0x0003a250,lp
ram:0007816c  LAB_ram_0007816c: ld.w 0x8[sp],lp
ram:00078170  ld.w 0x0[sp],r29
ram:00078174  ld.w 0x4[sp],r28
ram:00078178  add 0xc,sp
ram:0007817a  jmp [lp]
*/
