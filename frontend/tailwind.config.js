/** @type {import('tailwindcss').Config} */
export default {
  content: [
    "./index.html",
    "./src/**/*.{js,ts,jsx,tsx}",
  ],
  theme: {
    extend: {
      colors: {
        industrial: {
          900: '#0c0f14',
          800: '#141822',
          700: '#1e2433',
          600: '#2b3347',
          cyan: '#00f2fe',
          amber: '#ffb300',
          danger: '#ff3366',
          success: '#00e676'
        }
      }
    },
  },
  plugins: [],
}
